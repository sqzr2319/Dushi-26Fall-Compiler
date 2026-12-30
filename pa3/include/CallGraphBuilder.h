#pragma once

#include <any>
#include <string>

#include "CallGraph.h"
#include "SysYParserBaseVisitor.h"

class CallGraphBuilder : public SysYParserBaseVisitor {
public:
  explicit CallGraphBuilder(CallGraph &graph) : graph_(graph) {}

  std::any visitFuncDef(SysYParser::FuncDefContext *ctx) override;
  std::any visitUnaryExp(SysYParser::UnaryExpContext *ctx) override;

private:
  CallGraph &graph_;
  std::string caller_;
};
