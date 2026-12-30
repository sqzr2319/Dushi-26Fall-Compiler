
// Generated from TOMLParser.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "TOMLParser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by TOMLParser.
 */
class  TOMLParserVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by TOMLParser.
   */
    virtual std::any visitToml(TOMLParser::TomlContext *context) = 0;

    virtual std::any visitLine(TOMLParser::LineContext *context) = 0;

    virtual std::any visitKey_value(TOMLParser::Key_valueContext *context) = 0;

    virtual std::any visitTable(TOMLParser::TableContext *context) = 0;

    virtual std::any visitStandard_table(TOMLParser::Standard_tableContext *context) = 0;

    virtual std::any visitArray_table(TOMLParser::Array_tableContext *context) = 0;

    virtual std::any visitKey(TOMLParser::KeyContext *context) = 0;

    virtual std::any visitSimple_key(TOMLParser::Simple_keyContext *context) = 0;

    virtual std::any visitValue(TOMLParser::ValueContext *context) = 0;

    virtual std::any visitInteger(TOMLParser::IntegerContext *context) = 0;

    virtual std::any visitFloating_point(TOMLParser::Floating_pointContext *context) = 0;

    virtual std::any visitArray(TOMLParser::ArrayContext *context) = 0;

    virtual std::any visitArray_sep(TOMLParser::Array_sepContext *context) = 0;

    virtual std::any visitInline_table(TOMLParser::Inline_tableContext *context) = 0;


};

