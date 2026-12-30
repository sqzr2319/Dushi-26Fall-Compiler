#include "CallGraphBuilder.h"

#include "SysYParser.h"

std::any CallGraphBuilder::visitFuncDef(SysYParser::FuncDefContext *ctx) {
  graph_.addNode(ctx->IDENT()->getText());
  caller_ = ctx->IDENT()->getText();
  visit(ctx->block());
  caller_.clear();
  return {};
}
std::any CallGraphBuilder::visitUnaryExp(SysYParser::UnaryExpContext *ctx) {
  if (ctx->IDENT() && !caller_.empty()) graph_.addEdge(caller_, ctx->IDENT()->getText());
  return visitChildren(ctx);
}
