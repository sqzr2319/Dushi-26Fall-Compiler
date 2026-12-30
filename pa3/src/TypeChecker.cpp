#include "TypeChecker.h"

#include <algorithm>
#include <iostream>

namespace {
template <typename Context>
TypePtr arrayType(const std::vector<Context *> &dimensions) {
  TypePtr type = BasicType::getInt();
  for (auto it = dimensions.rbegin(); it != dimensions.rend(); ++it)
    type = std::make_shared<ArrayType>(type, (*it)->getText());
  return type;
}
TypePtr parameterType(SysYParser::FuncFParamContext *ctx) {
  TypePtr type = arrayType(ctx->exp());
  if (!ctx->L_BRACKT().empty()) type = std::make_shared<ArrayType>(type, "");
  return type;
}
}

TypeChecker::TypeChecker() : scope_(std::make_shared<Scope>()) {}
void TypeChecker::report(int kind, antlr4::tree::TerminalNode *ident) {
  auto token = ident->getSymbol();
  diagnostics_.push_back({token->getTokenIndex(), token->getLine(), kind});
}
void TypeChecker::define(antlr4::tree::TerminalNode *ident, TypePtr type) {
  if (!scope_->define(ident->getText(), std::move(type))) report(1, ident);
}
void TypeChecker::check(SysYParser::CompUnitContext *ctx) {
  scope_ = std::make_shared<Scope>();
  diagnostics_.clear();
  visit(ctx);
  std::stable_sort(diagnostics_.begin(), diagnostics_.end(),
      [](const Diagnostic &a, const Diagnostic &b) { return a.position < b.position; });
  for (const auto &error : diagnostics_)
    std::cerr << "Error type " << error.kind << " at Line " << error.line << '\n';
  if (diagnostics_.empty()) std::cerr << "No semantic errors in the program!\n";
}
std::any TypeChecker::visitFuncDef(SysYParser::FuncDefContext *ctx) {
  std::vector<TypePtr> parameters;
  if (ctx->funcFParams())
    for (auto param : ctx->funcFParams()->funcFParam()) parameters.push_back(parameterType(param));
  define(ctx->IDENT(), std::make_shared<FunctionType>(
      ctx->funcType()->VOID() ? BasicType::getVoid() : BasicType::getInt(), parameters));
  auto outer = scope_;
  scope_ = std::make_shared<Scope>(outer);
  if (ctx->funcFParams()) {
    size_t index = 0;
    for (auto param : ctx->funcFParams()->funcFParam()) {
      for (auto dimension : param->exp()) visit(dimension);
      define(param->IDENT(), parameters[index++]);
    }
  }
  visitChildren(ctx->block());
  scope_ = outer;
  return {};
}
std::any TypeChecker::visitBlock(SysYParser::BlockContext *ctx) {
  auto outer = scope_;
  scope_ = std::make_shared<Scope>(outer);
  visitChildren(ctx);
  scope_ = outer;
  return {};
}
std::any TypeChecker::visitConstDef(SysYParser::ConstDefContext *ctx) {
  for (auto dimension : ctx->constExp()) visit(dimension);
  define(ctx->IDENT(), arrayType(ctx->constExp()));
  visit(ctx->constInitVal());
  return {};
}
std::any TypeChecker::visitVarDef(SysYParser::VarDefContext *ctx) {
  for (auto dimension : ctx->constExp()) visit(dimension);
  define(ctx->IDENT(), arrayType(ctx->constExp()));
  if (ctx->initVal()) visit(ctx->initVal());
  return {};
}
std::any TypeChecker::visitLVal(SysYParser::LValContext *ctx) {
  auto type = scope_->lookup(ctx->IDENT()->getText());
  if (!type || type->isFunctionType()) report(2, ctx->IDENT());
  return visitChildren(ctx);
}
std::any TypeChecker::visitUnaryExp(SysYParser::UnaryExpContext *ctx) {
  if (ctx->IDENT()) {
    auto type = scope_->lookup(ctx->IDENT()->getText());
    if (!type || !type->isFunctionType()) report(3, ctx->IDENT());
    else {
      auto function = std::static_pointer_cast<const FunctionType>(type);
      size_t count = ctx->funcRParams() ? ctx->funcRParams()->exp().size() : 0;
      if (count != function->getParameterTypes().size()) report(4, ctx->IDENT());
    }
  }
  return visitChildren(ctx);
}
