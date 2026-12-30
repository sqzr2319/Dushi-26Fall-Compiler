
// Generated from TOMLParser.g4 by ANTLR 4.13.1


#include "TOMLParserVisitor.h"

#include "TOMLParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct TOMLParserStaticData final {
  TOMLParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  TOMLParserStaticData(const TOMLParserStaticData&) = delete;
  TOMLParserStaticData(TOMLParserStaticData&&) = delete;
  TOMLParserStaticData& operator=(const TOMLParserStaticData&) = delete;
  TOMLParserStaticData& operator=(TOMLParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag tomlparserParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
TOMLParserStaticData *tomlparserParserStaticData = nullptr;

void tomlparserParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (tomlparserParserStaticData != nullptr) {
    return;
  }
#else
  assert(tomlparserParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<TOMLParserStaticData>(
    std::vector<std::string>{
      "toml", "line", "key_value", "table", "standard_table", "array_table", 
      "key", "simple_key", "value", "integer", "floating_point", "array", 
      "array_sep", "inline_table"
    },
    std::vector<std::string>{
      "", "", "", "", "'['", "']'", "'{'", "'}'", "'='", "'.'", "','"
    },
    std::vector<std::string>{
      "", "WS", "NL", "COMMENT", "L_BRACKET", "R_BRACKET", "L_BRACE", "R_BRACE", 
      "EQUALS", "DOT", "COMMA", "BOOLEAN", "INF", "NAN", "FLOAT", "DEC_INT", 
      "HEX_INT", "OCT_INT", "BIN_INT", "BASIC_STRING", "LITERAL_STRING", 
      "UNQUOTED_KEY"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,21,146,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,1,0,5,0,
  	30,8,0,10,0,12,0,33,9,0,1,0,1,0,1,1,1,1,3,1,39,8,1,1,1,3,1,42,8,1,1,1,
  	1,1,3,1,46,8,1,1,1,3,1,49,8,1,1,1,1,1,3,1,53,8,1,1,1,3,1,56,8,1,1,2,1,
  	2,1,2,1,2,1,3,1,3,3,3,64,8,3,1,4,1,4,1,4,1,4,1,5,1,5,1,5,1,5,1,5,1,5,
  	1,6,1,6,1,6,5,6,79,8,6,10,6,12,6,82,9,6,1,7,1,7,1,8,1,8,1,8,1,8,1,8,1,
  	8,1,8,3,8,93,8,8,1,9,1,9,1,10,1,10,1,11,1,11,1,11,1,11,1,11,1,11,1,11,
  	1,11,5,11,107,8,11,10,11,12,11,110,9,11,1,11,1,11,3,11,114,8,11,1,11,
  	1,11,3,11,118,8,11,1,11,1,11,1,12,5,12,123,8,12,10,12,12,12,126,9,12,
  	1,13,1,13,1,13,1,13,1,13,1,13,1,13,1,13,1,13,5,13,137,8,13,10,13,12,13,
  	140,9,13,3,13,142,8,13,1,13,1,13,1,13,0,0,14,0,2,4,6,8,10,12,14,16,18,
  	20,22,24,26,0,4,1,0,19,21,1,0,15,18,1,0,12,14,1,0,2,3,154,0,31,1,0,0,
  	0,2,55,1,0,0,0,4,57,1,0,0,0,6,63,1,0,0,0,8,65,1,0,0,0,10,69,1,0,0,0,12,
  	75,1,0,0,0,14,83,1,0,0,0,16,92,1,0,0,0,18,94,1,0,0,0,20,96,1,0,0,0,22,
  	98,1,0,0,0,24,124,1,0,0,0,26,127,1,0,0,0,28,30,3,2,1,0,29,28,1,0,0,0,
  	30,33,1,0,0,0,31,29,1,0,0,0,31,32,1,0,0,0,32,34,1,0,0,0,33,31,1,0,0,0,
  	34,35,5,0,0,1,35,1,1,0,0,0,36,38,3,4,2,0,37,39,5,3,0,0,38,37,1,0,0,0,
  	38,39,1,0,0,0,39,41,1,0,0,0,40,42,5,2,0,0,41,40,1,0,0,0,41,42,1,0,0,0,
  	42,56,1,0,0,0,43,45,3,6,3,0,44,46,5,3,0,0,45,44,1,0,0,0,45,46,1,0,0,0,
  	46,48,1,0,0,0,47,49,5,2,0,0,48,47,1,0,0,0,48,49,1,0,0,0,49,56,1,0,0,0,
  	50,52,5,3,0,0,51,53,5,2,0,0,52,51,1,0,0,0,52,53,1,0,0,0,53,56,1,0,0,0,
  	54,56,5,2,0,0,55,36,1,0,0,0,55,43,1,0,0,0,55,50,1,0,0,0,55,54,1,0,0,0,
  	56,3,1,0,0,0,57,58,3,12,6,0,58,59,5,8,0,0,59,60,3,16,8,0,60,5,1,0,0,0,
  	61,64,3,8,4,0,62,64,3,10,5,0,63,61,1,0,0,0,63,62,1,0,0,0,64,7,1,0,0,0,
  	65,66,5,4,0,0,66,67,3,12,6,0,67,68,5,5,0,0,68,9,1,0,0,0,69,70,5,4,0,0,
  	70,71,5,4,0,0,71,72,3,12,6,0,72,73,5,5,0,0,73,74,5,5,0,0,74,11,1,0,0,
  	0,75,80,3,14,7,0,76,77,5,9,0,0,77,79,3,14,7,0,78,76,1,0,0,0,79,82,1,0,
  	0,0,80,78,1,0,0,0,80,81,1,0,0,0,81,13,1,0,0,0,82,80,1,0,0,0,83,84,7,0,
  	0,0,84,15,1,0,0,0,85,93,5,19,0,0,86,93,5,20,0,0,87,93,3,18,9,0,88,93,
  	3,20,10,0,89,93,5,11,0,0,90,93,3,22,11,0,91,93,3,26,13,0,92,85,1,0,0,
  	0,92,86,1,0,0,0,92,87,1,0,0,0,92,88,1,0,0,0,92,89,1,0,0,0,92,90,1,0,0,
  	0,92,91,1,0,0,0,93,17,1,0,0,0,94,95,7,1,0,0,95,19,1,0,0,0,96,97,7,2,0,
  	0,97,21,1,0,0,0,98,99,5,4,0,0,99,117,3,24,12,0,100,108,3,16,8,0,101,102,
  	3,24,12,0,102,103,5,10,0,0,103,104,3,24,12,0,104,105,3,16,8,0,105,107,
  	1,0,0,0,106,101,1,0,0,0,107,110,1,0,0,0,108,106,1,0,0,0,108,109,1,0,0,
  	0,109,111,1,0,0,0,110,108,1,0,0,0,111,113,3,24,12,0,112,114,5,10,0,0,
  	113,112,1,0,0,0,113,114,1,0,0,0,114,115,1,0,0,0,115,116,3,24,12,0,116,
  	118,1,0,0,0,117,100,1,0,0,0,117,118,1,0,0,0,118,119,1,0,0,0,119,120,5,
  	5,0,0,120,23,1,0,0,0,121,123,7,3,0,0,122,121,1,0,0,0,123,126,1,0,0,0,
  	124,122,1,0,0,0,124,125,1,0,0,0,125,25,1,0,0,0,126,124,1,0,0,0,127,141,
  	5,6,0,0,128,129,3,12,6,0,129,130,5,8,0,0,130,138,3,16,8,0,131,132,5,10,
  	0,0,132,133,3,12,6,0,133,134,5,8,0,0,134,135,3,16,8,0,135,137,1,0,0,0,
  	136,131,1,0,0,0,137,140,1,0,0,0,138,136,1,0,0,0,138,139,1,0,0,0,139,142,
  	1,0,0,0,140,138,1,0,0,0,141,128,1,0,0,0,141,142,1,0,0,0,142,143,1,0,0,
  	0,143,144,5,7,0,0,144,27,1,0,0,0,16,31,38,41,45,48,52,55,63,80,92,108,
  	113,117,124,138,141
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  tomlparserParserStaticData = staticData.release();
}

}

TOMLParser::TOMLParser(TokenStream *input) : TOMLParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

TOMLParser::TOMLParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  TOMLParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *tomlparserParserStaticData->atn, tomlparserParserStaticData->decisionToDFA, tomlparserParserStaticData->sharedContextCache, options);
}

TOMLParser::~TOMLParser() {
  delete _interpreter;
}

const atn::ATN& TOMLParser::getATN() const {
  return *tomlparserParserStaticData->atn;
}

std::string TOMLParser::getGrammarFileName() const {
  return "TOMLParser.g4";
}

const std::vector<std::string>& TOMLParser::getRuleNames() const {
  return tomlparserParserStaticData->ruleNames;
}

const dfa::Vocabulary& TOMLParser::getVocabulary() const {
  return tomlparserParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView TOMLParser::getSerializedATN() const {
  return tomlparserParserStaticData->serializedATN;
}


//----------------- TomlContext ------------------------------------------------------------------

TOMLParser::TomlContext::TomlContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* TOMLParser::TomlContext::EOF() {
  return getToken(TOMLParser::EOF, 0);
}

std::vector<TOMLParser::LineContext *> TOMLParser::TomlContext::line() {
  return getRuleContexts<TOMLParser::LineContext>();
}

TOMLParser::LineContext* TOMLParser::TomlContext::line(size_t i) {
  return getRuleContext<TOMLParser::LineContext>(i);
}


size_t TOMLParser::TomlContext::getRuleIndex() const {
  return TOMLParser::RuleToml;
}


std::any TOMLParser::TomlContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitToml(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::TomlContext* TOMLParser::toml() {
  TomlContext *_localctx = _tracker.createInstance<TomlContext>(_ctx, getState());
  enterRule(_localctx, 0, TOMLParser::RuleToml);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(31);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 3670044) != 0)) {
      setState(28);
      line();
      setState(33);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(34);
    match(TOMLParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LineContext ------------------------------------------------------------------

TOMLParser::LineContext::LineContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

TOMLParser::Key_valueContext* TOMLParser::LineContext::key_value() {
  return getRuleContext<TOMLParser::Key_valueContext>(0);
}

tree::TerminalNode* TOMLParser::LineContext::COMMENT() {
  return getToken(TOMLParser::COMMENT, 0);
}

tree::TerminalNode* TOMLParser::LineContext::NL() {
  return getToken(TOMLParser::NL, 0);
}

TOMLParser::TableContext* TOMLParser::LineContext::table() {
  return getRuleContext<TOMLParser::TableContext>(0);
}


size_t TOMLParser::LineContext::getRuleIndex() const {
  return TOMLParser::RuleLine;
}


std::any TOMLParser::LineContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitLine(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::LineContext* TOMLParser::line() {
  LineContext *_localctx = _tracker.createInstance<LineContext>(_ctx, getState());
  enterRule(_localctx, 2, TOMLParser::RuleLine);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(55);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case TOMLParser::BASIC_STRING:
      case TOMLParser::LITERAL_STRING:
      case TOMLParser::UNQUOTED_KEY: {
        enterOuterAlt(_localctx, 1);
        setState(36);
        key_value();
        setState(38);
        _errHandler->sync(this);

        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 1, _ctx)) {
        case 1: {
          setState(37);
          match(TOMLParser::COMMENT);
          break;
        }

        default:
          break;
        }
        setState(41);
        _errHandler->sync(this);

        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 2, _ctx)) {
        case 1: {
          setState(40);
          match(TOMLParser::NL);
          break;
        }

        default:
          break;
        }
        break;
      }

      case TOMLParser::L_BRACKET: {
        enterOuterAlt(_localctx, 2);
        setState(43);
        table();
        setState(45);
        _errHandler->sync(this);

        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 3, _ctx)) {
        case 1: {
          setState(44);
          match(TOMLParser::COMMENT);
          break;
        }

        default:
          break;
        }
        setState(48);
        _errHandler->sync(this);

        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 4, _ctx)) {
        case 1: {
          setState(47);
          match(TOMLParser::NL);
          break;
        }

        default:
          break;
        }
        break;
      }

      case TOMLParser::COMMENT: {
        enterOuterAlt(_localctx, 3);
        setState(50);
        match(TOMLParser::COMMENT);
        setState(52);
        _errHandler->sync(this);

        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 5, _ctx)) {
        case 1: {
          setState(51);
          match(TOMLParser::NL);
          break;
        }

        default:
          break;
        }
        break;
      }

      case TOMLParser::NL: {
        enterOuterAlt(_localctx, 4);
        setState(54);
        match(TOMLParser::NL);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Key_valueContext ------------------------------------------------------------------

TOMLParser::Key_valueContext::Key_valueContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

TOMLParser::KeyContext* TOMLParser::Key_valueContext::key() {
  return getRuleContext<TOMLParser::KeyContext>(0);
}

tree::TerminalNode* TOMLParser::Key_valueContext::EQUALS() {
  return getToken(TOMLParser::EQUALS, 0);
}

TOMLParser::ValueContext* TOMLParser::Key_valueContext::value() {
  return getRuleContext<TOMLParser::ValueContext>(0);
}


size_t TOMLParser::Key_valueContext::getRuleIndex() const {
  return TOMLParser::RuleKey_value;
}


std::any TOMLParser::Key_valueContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitKey_value(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::Key_valueContext* TOMLParser::key_value() {
  Key_valueContext *_localctx = _tracker.createInstance<Key_valueContext>(_ctx, getState());
  enterRule(_localctx, 4, TOMLParser::RuleKey_value);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(57);
    key();
    setState(58);
    match(TOMLParser::EQUALS);
    setState(59);
    value();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TableContext ------------------------------------------------------------------

TOMLParser::TableContext::TableContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

TOMLParser::Standard_tableContext* TOMLParser::TableContext::standard_table() {
  return getRuleContext<TOMLParser::Standard_tableContext>(0);
}

TOMLParser::Array_tableContext* TOMLParser::TableContext::array_table() {
  return getRuleContext<TOMLParser::Array_tableContext>(0);
}


size_t TOMLParser::TableContext::getRuleIndex() const {
  return TOMLParser::RuleTable;
}


std::any TOMLParser::TableContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitTable(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::TableContext* TOMLParser::table() {
  TableContext *_localctx = _tracker.createInstance<TableContext>(_ctx, getState());
  enterRule(_localctx, 6, TOMLParser::RuleTable);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(63);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 7, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(61);
      standard_table();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(62);
      array_table();
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Standard_tableContext ------------------------------------------------------------------

TOMLParser::Standard_tableContext::Standard_tableContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* TOMLParser::Standard_tableContext::L_BRACKET() {
  return getToken(TOMLParser::L_BRACKET, 0);
}

TOMLParser::KeyContext* TOMLParser::Standard_tableContext::key() {
  return getRuleContext<TOMLParser::KeyContext>(0);
}

tree::TerminalNode* TOMLParser::Standard_tableContext::R_BRACKET() {
  return getToken(TOMLParser::R_BRACKET, 0);
}


size_t TOMLParser::Standard_tableContext::getRuleIndex() const {
  return TOMLParser::RuleStandard_table;
}


std::any TOMLParser::Standard_tableContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitStandard_table(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::Standard_tableContext* TOMLParser::standard_table() {
  Standard_tableContext *_localctx = _tracker.createInstance<Standard_tableContext>(_ctx, getState());
  enterRule(_localctx, 8, TOMLParser::RuleStandard_table);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(65);
    match(TOMLParser::L_BRACKET);
    setState(66);
    key();
    setState(67);
    match(TOMLParser::R_BRACKET);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Array_tableContext ------------------------------------------------------------------

TOMLParser::Array_tableContext::Array_tableContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> TOMLParser::Array_tableContext::L_BRACKET() {
  return getTokens(TOMLParser::L_BRACKET);
}

tree::TerminalNode* TOMLParser::Array_tableContext::L_BRACKET(size_t i) {
  return getToken(TOMLParser::L_BRACKET, i);
}

TOMLParser::KeyContext* TOMLParser::Array_tableContext::key() {
  return getRuleContext<TOMLParser::KeyContext>(0);
}

std::vector<tree::TerminalNode *> TOMLParser::Array_tableContext::R_BRACKET() {
  return getTokens(TOMLParser::R_BRACKET);
}

tree::TerminalNode* TOMLParser::Array_tableContext::R_BRACKET(size_t i) {
  return getToken(TOMLParser::R_BRACKET, i);
}


size_t TOMLParser::Array_tableContext::getRuleIndex() const {
  return TOMLParser::RuleArray_table;
}


std::any TOMLParser::Array_tableContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitArray_table(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::Array_tableContext* TOMLParser::array_table() {
  Array_tableContext *_localctx = _tracker.createInstance<Array_tableContext>(_ctx, getState());
  enterRule(_localctx, 10, TOMLParser::RuleArray_table);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(69);
    match(TOMLParser::L_BRACKET);
    setState(70);
    match(TOMLParser::L_BRACKET);
    setState(71);
    key();
    setState(72);
    match(TOMLParser::R_BRACKET);
    setState(73);
    match(TOMLParser::R_BRACKET);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- KeyContext ------------------------------------------------------------------

TOMLParser::KeyContext::KeyContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<TOMLParser::Simple_keyContext *> TOMLParser::KeyContext::simple_key() {
  return getRuleContexts<TOMLParser::Simple_keyContext>();
}

TOMLParser::Simple_keyContext* TOMLParser::KeyContext::simple_key(size_t i) {
  return getRuleContext<TOMLParser::Simple_keyContext>(i);
}

std::vector<tree::TerminalNode *> TOMLParser::KeyContext::DOT() {
  return getTokens(TOMLParser::DOT);
}

tree::TerminalNode* TOMLParser::KeyContext::DOT(size_t i) {
  return getToken(TOMLParser::DOT, i);
}


size_t TOMLParser::KeyContext::getRuleIndex() const {
  return TOMLParser::RuleKey;
}


std::any TOMLParser::KeyContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitKey(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::KeyContext* TOMLParser::key() {
  KeyContext *_localctx = _tracker.createInstance<KeyContext>(_ctx, getState());
  enterRule(_localctx, 12, TOMLParser::RuleKey);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(75);
    simple_key();
    setState(80);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == TOMLParser::DOT) {
      setState(76);
      match(TOMLParser::DOT);
      setState(77);
      simple_key();
      setState(82);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Simple_keyContext ------------------------------------------------------------------

TOMLParser::Simple_keyContext::Simple_keyContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* TOMLParser::Simple_keyContext::UNQUOTED_KEY() {
  return getToken(TOMLParser::UNQUOTED_KEY, 0);
}

tree::TerminalNode* TOMLParser::Simple_keyContext::BASIC_STRING() {
  return getToken(TOMLParser::BASIC_STRING, 0);
}

tree::TerminalNode* TOMLParser::Simple_keyContext::LITERAL_STRING() {
  return getToken(TOMLParser::LITERAL_STRING, 0);
}


size_t TOMLParser::Simple_keyContext::getRuleIndex() const {
  return TOMLParser::RuleSimple_key;
}


std::any TOMLParser::Simple_keyContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitSimple_key(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::Simple_keyContext* TOMLParser::simple_key() {
  Simple_keyContext *_localctx = _tracker.createInstance<Simple_keyContext>(_ctx, getState());
  enterRule(_localctx, 14, TOMLParser::RuleSimple_key);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(83);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 3670016) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ValueContext ------------------------------------------------------------------

TOMLParser::ValueContext::ValueContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* TOMLParser::ValueContext::BASIC_STRING() {
  return getToken(TOMLParser::BASIC_STRING, 0);
}

tree::TerminalNode* TOMLParser::ValueContext::LITERAL_STRING() {
  return getToken(TOMLParser::LITERAL_STRING, 0);
}

TOMLParser::IntegerContext* TOMLParser::ValueContext::integer() {
  return getRuleContext<TOMLParser::IntegerContext>(0);
}

TOMLParser::Floating_pointContext* TOMLParser::ValueContext::floating_point() {
  return getRuleContext<TOMLParser::Floating_pointContext>(0);
}

tree::TerminalNode* TOMLParser::ValueContext::BOOLEAN() {
  return getToken(TOMLParser::BOOLEAN, 0);
}

TOMLParser::ArrayContext* TOMLParser::ValueContext::array() {
  return getRuleContext<TOMLParser::ArrayContext>(0);
}

TOMLParser::Inline_tableContext* TOMLParser::ValueContext::inline_table() {
  return getRuleContext<TOMLParser::Inline_tableContext>(0);
}


size_t TOMLParser::ValueContext::getRuleIndex() const {
  return TOMLParser::RuleValue;
}


std::any TOMLParser::ValueContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitValue(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::ValueContext* TOMLParser::value() {
  ValueContext *_localctx = _tracker.createInstance<ValueContext>(_ctx, getState());
  enterRule(_localctx, 16, TOMLParser::RuleValue);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(92);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case TOMLParser::BASIC_STRING: {
        enterOuterAlt(_localctx, 1);
        setState(85);
        match(TOMLParser::BASIC_STRING);
        break;
      }

      case TOMLParser::LITERAL_STRING: {
        enterOuterAlt(_localctx, 2);
        setState(86);
        match(TOMLParser::LITERAL_STRING);
        break;
      }

      case TOMLParser::DEC_INT:
      case TOMLParser::HEX_INT:
      case TOMLParser::OCT_INT:
      case TOMLParser::BIN_INT: {
        enterOuterAlt(_localctx, 3);
        setState(87);
        integer();
        break;
      }

      case TOMLParser::INF:
      case TOMLParser::NAN:
      case TOMLParser::FLOAT: {
        enterOuterAlt(_localctx, 4);
        setState(88);
        floating_point();
        break;
      }

      case TOMLParser::BOOLEAN: {
        enterOuterAlt(_localctx, 5);
        setState(89);
        match(TOMLParser::BOOLEAN);
        break;
      }

      case TOMLParser::L_BRACKET: {
        enterOuterAlt(_localctx, 6);
        setState(90);
        array();
        break;
      }

      case TOMLParser::L_BRACE: {
        enterOuterAlt(_localctx, 7);
        setState(91);
        inline_table();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IntegerContext ------------------------------------------------------------------

TOMLParser::IntegerContext::IntegerContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* TOMLParser::IntegerContext::DEC_INT() {
  return getToken(TOMLParser::DEC_INT, 0);
}

tree::TerminalNode* TOMLParser::IntegerContext::HEX_INT() {
  return getToken(TOMLParser::HEX_INT, 0);
}

tree::TerminalNode* TOMLParser::IntegerContext::OCT_INT() {
  return getToken(TOMLParser::OCT_INT, 0);
}

tree::TerminalNode* TOMLParser::IntegerContext::BIN_INT() {
  return getToken(TOMLParser::BIN_INT, 0);
}


size_t TOMLParser::IntegerContext::getRuleIndex() const {
  return TOMLParser::RuleInteger;
}


std::any TOMLParser::IntegerContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitInteger(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::IntegerContext* TOMLParser::integer() {
  IntegerContext *_localctx = _tracker.createInstance<IntegerContext>(_ctx, getState());
  enterRule(_localctx, 18, TOMLParser::RuleInteger);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(94);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 491520) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Floating_pointContext ------------------------------------------------------------------

TOMLParser::Floating_pointContext::Floating_pointContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* TOMLParser::Floating_pointContext::FLOAT() {
  return getToken(TOMLParser::FLOAT, 0);
}

tree::TerminalNode* TOMLParser::Floating_pointContext::INF() {
  return getToken(TOMLParser::INF, 0);
}

tree::TerminalNode* TOMLParser::Floating_pointContext::NAN() {
  return getToken(TOMLParser::NAN, 0);
}


size_t TOMLParser::Floating_pointContext::getRuleIndex() const {
  return TOMLParser::RuleFloating_point;
}


std::any TOMLParser::Floating_pointContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitFloating_point(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::Floating_pointContext* TOMLParser::floating_point() {
  Floating_pointContext *_localctx = _tracker.createInstance<Floating_pointContext>(_ctx, getState());
  enterRule(_localctx, 20, TOMLParser::RuleFloating_point);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(96);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 28672) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ArrayContext ------------------------------------------------------------------

TOMLParser::ArrayContext::ArrayContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* TOMLParser::ArrayContext::L_BRACKET() {
  return getToken(TOMLParser::L_BRACKET, 0);
}

std::vector<TOMLParser::Array_sepContext *> TOMLParser::ArrayContext::array_sep() {
  return getRuleContexts<TOMLParser::Array_sepContext>();
}

TOMLParser::Array_sepContext* TOMLParser::ArrayContext::array_sep(size_t i) {
  return getRuleContext<TOMLParser::Array_sepContext>(i);
}

tree::TerminalNode* TOMLParser::ArrayContext::R_BRACKET() {
  return getToken(TOMLParser::R_BRACKET, 0);
}

std::vector<TOMLParser::ValueContext *> TOMLParser::ArrayContext::value() {
  return getRuleContexts<TOMLParser::ValueContext>();
}

TOMLParser::ValueContext* TOMLParser::ArrayContext::value(size_t i) {
  return getRuleContext<TOMLParser::ValueContext>(i);
}

std::vector<tree::TerminalNode *> TOMLParser::ArrayContext::COMMA() {
  return getTokens(TOMLParser::COMMA);
}

tree::TerminalNode* TOMLParser::ArrayContext::COMMA(size_t i) {
  return getToken(TOMLParser::COMMA, i);
}


size_t TOMLParser::ArrayContext::getRuleIndex() const {
  return TOMLParser::RuleArray;
}


std::any TOMLParser::ArrayContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitArray(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::ArrayContext* TOMLParser::array() {
  ArrayContext *_localctx = _tracker.createInstance<ArrayContext>(_ctx, getState());
  enterRule(_localctx, 22, TOMLParser::RuleArray);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(98);
    match(TOMLParser::L_BRACKET);
    setState(99);
    array_sep();
    setState(117);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 2095184) != 0)) {
      setState(100);
      value();
      setState(108);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 10, _ctx);
      while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
        if (alt == 1) {
          setState(101);
          array_sep();
          setState(102);
          match(TOMLParser::COMMA);
          setState(103);
          array_sep();
          setState(104);
          value(); 
        }
        setState(110);
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 10, _ctx);
      }
      setState(111);
      array_sep();
      setState(113);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == TOMLParser::COMMA) {
        setState(112);
        match(TOMLParser::COMMA);
      }
      setState(115);
      array_sep();
    }
    setState(119);
    match(TOMLParser::R_BRACKET);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Array_sepContext ------------------------------------------------------------------

TOMLParser::Array_sepContext::Array_sepContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> TOMLParser::Array_sepContext::NL() {
  return getTokens(TOMLParser::NL);
}

tree::TerminalNode* TOMLParser::Array_sepContext::NL(size_t i) {
  return getToken(TOMLParser::NL, i);
}

std::vector<tree::TerminalNode *> TOMLParser::Array_sepContext::COMMENT() {
  return getTokens(TOMLParser::COMMENT);
}

tree::TerminalNode* TOMLParser::Array_sepContext::COMMENT(size_t i) {
  return getToken(TOMLParser::COMMENT, i);
}


size_t TOMLParser::Array_sepContext::getRuleIndex() const {
  return TOMLParser::RuleArray_sep;
}


std::any TOMLParser::Array_sepContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitArray_sep(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::Array_sepContext* TOMLParser::array_sep() {
  Array_sepContext *_localctx = _tracker.createInstance<Array_sepContext>(_ctx, getState());
  enterRule(_localctx, 24, TOMLParser::RuleArray_sep);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(124);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 13, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(121);
        _la = _input->LA(1);
        if (!(_la == TOMLParser::NL

        || _la == TOMLParser::COMMENT)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        } 
      }
      setState(126);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 13, _ctx);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Inline_tableContext ------------------------------------------------------------------

TOMLParser::Inline_tableContext::Inline_tableContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* TOMLParser::Inline_tableContext::L_BRACE() {
  return getToken(TOMLParser::L_BRACE, 0);
}

tree::TerminalNode* TOMLParser::Inline_tableContext::R_BRACE() {
  return getToken(TOMLParser::R_BRACE, 0);
}

std::vector<TOMLParser::KeyContext *> TOMLParser::Inline_tableContext::key() {
  return getRuleContexts<TOMLParser::KeyContext>();
}

TOMLParser::KeyContext* TOMLParser::Inline_tableContext::key(size_t i) {
  return getRuleContext<TOMLParser::KeyContext>(i);
}

std::vector<tree::TerminalNode *> TOMLParser::Inline_tableContext::EQUALS() {
  return getTokens(TOMLParser::EQUALS);
}

tree::TerminalNode* TOMLParser::Inline_tableContext::EQUALS(size_t i) {
  return getToken(TOMLParser::EQUALS, i);
}

std::vector<TOMLParser::ValueContext *> TOMLParser::Inline_tableContext::value() {
  return getRuleContexts<TOMLParser::ValueContext>();
}

TOMLParser::ValueContext* TOMLParser::Inline_tableContext::value(size_t i) {
  return getRuleContext<TOMLParser::ValueContext>(i);
}

std::vector<tree::TerminalNode *> TOMLParser::Inline_tableContext::COMMA() {
  return getTokens(TOMLParser::COMMA);
}

tree::TerminalNode* TOMLParser::Inline_tableContext::COMMA(size_t i) {
  return getToken(TOMLParser::COMMA, i);
}


size_t TOMLParser::Inline_tableContext::getRuleIndex() const {
  return TOMLParser::RuleInline_table;
}


std::any TOMLParser::Inline_tableContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<TOMLParserVisitor*>(visitor))
    return parserVisitor->visitInline_table(this);
  else
    return visitor->visitChildren(this);
}

TOMLParser::Inline_tableContext* TOMLParser::inline_table() {
  Inline_tableContext *_localctx = _tracker.createInstance<Inline_tableContext>(_ctx, getState());
  enterRule(_localctx, 26, TOMLParser::RuleInline_table);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(127);
    match(TOMLParser::L_BRACE);
    setState(141);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 3670016) != 0)) {
      setState(128);
      key();
      setState(129);
      match(TOMLParser::EQUALS);
      setState(130);
      value();
      setState(138);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == TOMLParser::COMMA) {
        setState(131);
        match(TOMLParser::COMMA);
        setState(132);
        key();
        setState(133);
        match(TOMLParser::EQUALS);
        setState(134);
        value();
        setState(140);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(143);
    match(TOMLParser::R_BRACE);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

void TOMLParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  tomlparserParserInitialize();
#else
  ::antlr4::internal::call_once(tomlparserParserOnceFlag, tomlparserParserInitialize);
#endif
}
