
// Generated from TOMLParser.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "TOMLParserVisitor.h"


/**
 * This class provides an empty implementation of TOMLParserVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  TOMLParserBaseVisitor : public TOMLParserVisitor {
public:

  virtual std::any visitToml(TOMLParser::TomlContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLine(TOMLParser::LineContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitKey_value(TOMLParser::Key_valueContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTable(TOMLParser::TableContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStandard_table(TOMLParser::Standard_tableContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArray_table(TOMLParser::Array_tableContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitKey(TOMLParser::KeyContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSimple_key(TOMLParser::Simple_keyContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitValue(TOMLParser::ValueContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInteger(TOMLParser::IntegerContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFloating_point(TOMLParser::Floating_pointContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArray(TOMLParser::ArrayContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArray_sep(TOMLParser::Array_sepContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInline_table(TOMLParser::Inline_tableContext *ctx) override {
    return visitChildren(ctx);
  }


};

