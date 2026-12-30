
// Generated from TOMLParser.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"




class  TOMLParser : public antlr4::Parser {
public:
  enum {
    WS = 1, NL = 2, COMMENT = 3, L_BRACKET = 4, R_BRACKET = 5, L_BRACE = 6, 
    R_BRACE = 7, EQUALS = 8, DOT = 9, COMMA = 10, BOOLEAN = 11, INF = 12, 
    NAN = 13, FLOAT = 14, DEC_INT = 15, HEX_INT = 16, OCT_INT = 17, BIN_INT = 18, 
    BASIC_STRING = 19, LITERAL_STRING = 20, UNQUOTED_KEY = 21
  };

  enum {
    RuleToml = 0, RuleLine = 1, RuleKey_value = 2, RuleTable = 3, RuleStandard_table = 4, 
    RuleArray_table = 5, RuleKey = 6, RuleSimple_key = 7, RuleValue = 8, 
    RuleInteger = 9, RuleFloating_point = 10, RuleArray = 11, RuleArray_sep = 12, 
    RuleInline_table = 13
  };

  explicit TOMLParser(antlr4::TokenStream *input);

  TOMLParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~TOMLParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class TomlContext;
  class LineContext;
  class Key_valueContext;
  class TableContext;
  class Standard_tableContext;
  class Array_tableContext;
  class KeyContext;
  class Simple_keyContext;
  class ValueContext;
  class IntegerContext;
  class Floating_pointContext;
  class ArrayContext;
  class Array_sepContext;
  class Inline_tableContext; 

  class  TomlContext : public antlr4::ParserRuleContext {
  public:
    TomlContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EOF();
    std::vector<LineContext *> line();
    LineContext* line(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TomlContext* toml();

  class  LineContext : public antlr4::ParserRuleContext {
  public:
    LineContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Key_valueContext *key_value();
    antlr4::tree::TerminalNode *COMMENT();
    antlr4::tree::TerminalNode *NL();
    TableContext *table();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  LineContext* line();

  class  Key_valueContext : public antlr4::ParserRuleContext {
  public:
    Key_valueContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    KeyContext *key();
    antlr4::tree::TerminalNode *EQUALS();
    ValueContext *value();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Key_valueContext* key_value();

  class  TableContext : public antlr4::ParserRuleContext {
  public:
    TableContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Standard_tableContext *standard_table();
    Array_tableContext *array_table();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TableContext* table();

  class  Standard_tableContext : public antlr4::ParserRuleContext {
  public:
    Standard_tableContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *L_BRACKET();
    KeyContext *key();
    antlr4::tree::TerminalNode *R_BRACKET();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Standard_tableContext* standard_table();

  class  Array_tableContext : public antlr4::ParserRuleContext {
  public:
    Array_tableContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> L_BRACKET();
    antlr4::tree::TerminalNode* L_BRACKET(size_t i);
    KeyContext *key();
    std::vector<antlr4::tree::TerminalNode *> R_BRACKET();
    antlr4::tree::TerminalNode* R_BRACKET(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Array_tableContext* array_table();

  class  KeyContext : public antlr4::ParserRuleContext {
  public:
    KeyContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<Simple_keyContext *> simple_key();
    Simple_keyContext* simple_key(size_t i);
    std::vector<antlr4::tree::TerminalNode *> DOT();
    antlr4::tree::TerminalNode* DOT(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  KeyContext* key();

  class  Simple_keyContext : public antlr4::ParserRuleContext {
  public:
    Simple_keyContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *UNQUOTED_KEY();
    antlr4::tree::TerminalNode *BASIC_STRING();
    antlr4::tree::TerminalNode *LITERAL_STRING();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Simple_keyContext* simple_key();

  class  ValueContext : public antlr4::ParserRuleContext {
  public:
    ValueContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *BASIC_STRING();
    antlr4::tree::TerminalNode *LITERAL_STRING();
    IntegerContext *integer();
    Floating_pointContext *floating_point();
    antlr4::tree::TerminalNode *BOOLEAN();
    ArrayContext *array();
    Inline_tableContext *inline_table();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ValueContext* value();

  class  IntegerContext : public antlr4::ParserRuleContext {
  public:
    IntegerContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *DEC_INT();
    antlr4::tree::TerminalNode *HEX_INT();
    antlr4::tree::TerminalNode *OCT_INT();
    antlr4::tree::TerminalNode *BIN_INT();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IntegerContext* integer();

  class  Floating_pointContext : public antlr4::ParserRuleContext {
  public:
    Floating_pointContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *FLOAT();
    antlr4::tree::TerminalNode *INF();
    antlr4::tree::TerminalNode *NAN();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Floating_pointContext* floating_point();

  class  ArrayContext : public antlr4::ParserRuleContext {
  public:
    ArrayContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *L_BRACKET();
    std::vector<Array_sepContext *> array_sep();
    Array_sepContext* array_sep(size_t i);
    antlr4::tree::TerminalNode *R_BRACKET();
    std::vector<ValueContext *> value();
    ValueContext* value(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ArrayContext* array();

  class  Array_sepContext : public antlr4::ParserRuleContext {
  public:
    Array_sepContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> NL();
    antlr4::tree::TerminalNode* NL(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMENT();
    antlr4::tree::TerminalNode* COMMENT(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Array_sepContext* array_sep();

  class  Inline_tableContext : public antlr4::ParserRuleContext {
  public:
    Inline_tableContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *L_BRACE();
    antlr4::tree::TerminalNode *R_BRACE();
    std::vector<KeyContext *> key();
    KeyContext* key(size_t i);
    std::vector<antlr4::tree::TerminalNode *> EQUALS();
    antlr4::tree::TerminalNode* EQUALS(size_t i);
    std::vector<ValueContext *> value();
    ValueContext* value(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Inline_tableContext* inline_table();


  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

