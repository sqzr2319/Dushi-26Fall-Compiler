#pragma once

#include <any>
#include <memory>
#include <string>
#include <vector>

#include "Scope.h"
#include "SysYParserBaseVisitor.h"
#include "Type.h"

class TypeChecker : public SysYParserBaseVisitor {
public:
  TypeChecker();

  // Run the analysis over a compUnit tree and emit the diagnostics.
  void check(SysYParser::CompUnitContext *ctx);

  std::any visitFuncDef(SysYParser::FuncDefContext *ctx) override;
  std::any visitBlock(SysYParser::BlockContext *ctx) override;
  std::any visitConstDef(SysYParser::ConstDefContext *ctx) override;
  std::any visitVarDef(SysYParser::VarDefContext *ctx) override;
  std::any visitLVal(SysYParser::LValContext *ctx) override;
  std::any visitUnaryExp(SysYParser::UnaryExpContext *ctx) override;
private:
  struct Diagnostic { size_t position; size_t line; int kind; };
  void report(int kind, antlr4::tree::TerminalNode *ident);
  void define(antlr4::tree::TerminalNode *ident, TypePtr type);
  std::shared_ptr<Scope> scope_;
  std::vector<Diagnostic> diagnostics_;
};
