
// Generated from TOMLLexer.g4 by ANTLR 4.13.1


#include "TOMLLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct TOMLLexerStaticData final {
  TOMLLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  TOMLLexerStaticData(const TOMLLexerStaticData&) = delete;
  TOMLLexerStaticData(TOMLLexerStaticData&&) = delete;
  TOMLLexerStaticData& operator=(const TOMLLexerStaticData&) = delete;
  TOMLLexerStaticData& operator=(TOMLLexerStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> channelNames;
  const std::vector<std::string> modeNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag tomllexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
TOMLLexerStaticData *tomllexerLexerStaticData = nullptr;

void tomllexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (tomllexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(tomllexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<TOMLLexerStaticData>(
    std::vector<std::string>{
      "WS", "NL", "COMMENT", "L_BRACKET", "R_BRACKET", "L_BRACE", "R_BRACE", 
      "EQUALS", "DOT", "COMMA", "BOOLEAN", "INF", "NAN", "DIGIT", "ALPHA", 
      "HEX_DIGIT", "ZERO_PREFIXABLE_INT", "FRAC", "EXP", "DIGIT_1_9", "DIGIT_0_7", 
      "DIGIT_0_1", "FLOAT", "DEC_INT", "HEX_INT", "OCT_INT", "BIN_INT", 
      "UNICODE", "ESC", "BASIC_STRING", "LITERAL_STRING", "UNQUOTED_KEY"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE"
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
  	4,0,21,254,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,7,27,2,28,
  	7,28,2,29,7,29,2,30,7,30,2,31,7,31,1,0,4,0,67,8,0,11,0,12,0,68,1,0,1,
  	0,1,1,3,1,74,8,1,1,1,4,1,77,8,1,11,1,12,1,78,1,2,1,2,5,2,83,8,2,10,2,
  	12,2,86,9,2,1,3,1,3,1,4,1,4,1,5,1,5,1,6,1,6,1,7,1,7,1,8,1,8,1,9,1,9,1,
  	10,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,10,3,10,111,8,10,1,11,3,11,114,
  	8,11,1,11,1,11,1,11,1,11,1,12,3,12,121,8,12,1,12,1,12,1,12,1,12,1,13,
  	1,13,1,14,1,14,1,15,1,15,3,15,133,8,15,1,16,1,16,1,16,1,16,5,16,139,8,
  	16,10,16,12,16,142,9,16,1,17,1,17,1,17,1,18,1,18,3,18,149,8,18,1,18,1,
  	18,1,19,1,19,1,20,1,20,1,21,1,21,1,22,1,22,1,22,3,22,162,8,22,1,22,3,
  	22,165,8,22,1,23,3,23,168,8,23,1,23,1,23,1,23,1,23,1,23,5,23,175,8,23,
  	10,23,12,23,178,9,23,3,23,180,8,23,1,24,1,24,1,24,1,24,1,24,1,24,1,24,
  	5,24,189,8,24,10,24,12,24,192,9,24,1,25,1,25,1,25,1,25,1,25,1,25,1,25,
  	5,25,201,8,25,10,25,12,25,204,9,25,1,26,1,26,1,26,1,26,1,26,1,26,1,26,
  	5,26,213,8,26,10,26,12,26,216,9,26,1,27,1,27,1,27,1,27,1,27,1,27,1,28,
  	1,28,1,28,3,28,227,8,28,1,29,1,29,1,29,5,29,232,8,29,10,29,12,29,235,
  	9,29,1,29,1,29,1,30,1,30,5,30,241,8,30,10,30,12,30,244,9,30,1,30,1,30,
  	1,31,1,31,1,31,4,31,251,8,31,11,31,12,31,252,0,0,32,1,1,3,2,5,3,7,4,9,
  	5,11,6,13,7,15,8,17,9,19,10,21,11,23,12,25,13,27,0,29,0,31,0,33,0,35,
  	0,37,0,39,0,41,0,43,0,45,14,47,15,49,16,51,17,53,18,55,0,57,0,59,19,61,
  	20,63,21,1,0,14,2,0,9,9,32,32,2,0,10,10,13,13,2,0,43,43,45,45,1,0,48,
  	57,2,0,65,90,97,122,2,0,65,70,97,102,2,0,69,69,101,101,1,0,49,57,1,0,
  	48,55,1,0,48,49,8,0,34,34,47,47,92,92,98,98,102,102,110,110,114,114,116,
  	116,4,0,10,10,13,13,34,34,92,92,3,0,10,10,13,13,39,39,2,0,45,45,95,95,
  	272,0,1,1,0,0,0,0,3,1,0,0,0,0,5,1,0,0,0,0,7,1,0,0,0,0,9,1,0,0,0,0,11,
  	1,0,0,0,0,13,1,0,0,0,0,15,1,0,0,0,0,17,1,0,0,0,0,19,1,0,0,0,0,21,1,0,
  	0,0,0,23,1,0,0,0,0,25,1,0,0,0,0,45,1,0,0,0,0,47,1,0,0,0,0,49,1,0,0,0,
  	0,51,1,0,0,0,0,53,1,0,0,0,0,59,1,0,0,0,0,61,1,0,0,0,0,63,1,0,0,0,1,66,
  	1,0,0,0,3,76,1,0,0,0,5,80,1,0,0,0,7,87,1,0,0,0,9,89,1,0,0,0,11,91,1,0,
  	0,0,13,93,1,0,0,0,15,95,1,0,0,0,17,97,1,0,0,0,19,99,1,0,0,0,21,110,1,
  	0,0,0,23,113,1,0,0,0,25,120,1,0,0,0,27,126,1,0,0,0,29,128,1,0,0,0,31,
  	132,1,0,0,0,33,134,1,0,0,0,35,143,1,0,0,0,37,146,1,0,0,0,39,152,1,0,0,
  	0,41,154,1,0,0,0,43,156,1,0,0,0,45,158,1,0,0,0,47,167,1,0,0,0,49,181,
  	1,0,0,0,51,193,1,0,0,0,53,205,1,0,0,0,55,217,1,0,0,0,57,223,1,0,0,0,59,
  	228,1,0,0,0,61,238,1,0,0,0,63,250,1,0,0,0,65,67,7,0,0,0,66,65,1,0,0,0,
  	67,68,1,0,0,0,68,66,1,0,0,0,68,69,1,0,0,0,69,70,1,0,0,0,70,71,6,0,0,0,
  	71,2,1,0,0,0,72,74,5,13,0,0,73,72,1,0,0,0,73,74,1,0,0,0,74,75,1,0,0,0,
  	75,77,5,10,0,0,76,73,1,0,0,0,77,78,1,0,0,0,78,76,1,0,0,0,78,79,1,0,0,
  	0,79,4,1,0,0,0,80,84,5,35,0,0,81,83,8,1,0,0,82,81,1,0,0,0,83,86,1,0,0,
  	0,84,82,1,0,0,0,84,85,1,0,0,0,85,6,1,0,0,0,86,84,1,0,0,0,87,88,5,91,0,
  	0,88,8,1,0,0,0,89,90,5,93,0,0,90,10,1,0,0,0,91,92,5,123,0,0,92,12,1,0,
  	0,0,93,94,5,125,0,0,94,14,1,0,0,0,95,96,5,61,0,0,96,16,1,0,0,0,97,98,
  	5,46,0,0,98,18,1,0,0,0,99,100,5,44,0,0,100,20,1,0,0,0,101,102,5,116,0,
  	0,102,103,5,114,0,0,103,104,5,117,0,0,104,111,5,101,0,0,105,106,5,102,
  	0,0,106,107,5,97,0,0,107,108,5,108,0,0,108,109,5,115,0,0,109,111,5,101,
  	0,0,110,101,1,0,0,0,110,105,1,0,0,0,111,22,1,0,0,0,112,114,7,2,0,0,113,
  	112,1,0,0,0,113,114,1,0,0,0,114,115,1,0,0,0,115,116,5,105,0,0,116,117,
  	5,110,0,0,117,118,5,102,0,0,118,24,1,0,0,0,119,121,7,2,0,0,120,119,1,
  	0,0,0,120,121,1,0,0,0,121,122,1,0,0,0,122,123,5,110,0,0,123,124,5,97,
  	0,0,124,125,5,110,0,0,125,26,1,0,0,0,126,127,7,3,0,0,127,28,1,0,0,0,128,
  	129,7,4,0,0,129,30,1,0,0,0,130,133,7,5,0,0,131,133,3,27,13,0,132,130,
  	1,0,0,0,132,131,1,0,0,0,133,32,1,0,0,0,134,140,3,27,13,0,135,139,3,27,
  	13,0,136,137,5,95,0,0,137,139,3,27,13,0,138,135,1,0,0,0,138,136,1,0,0,
  	0,139,142,1,0,0,0,140,138,1,0,0,0,140,141,1,0,0,0,141,34,1,0,0,0,142,
  	140,1,0,0,0,143,144,5,46,0,0,144,145,3,33,16,0,145,36,1,0,0,0,146,148,
  	7,6,0,0,147,149,7,2,0,0,148,147,1,0,0,0,148,149,1,0,0,0,149,150,1,0,0,
  	0,150,151,3,33,16,0,151,38,1,0,0,0,152,153,7,7,0,0,153,40,1,0,0,0,154,
  	155,7,8,0,0,155,42,1,0,0,0,156,157,7,9,0,0,157,44,1,0,0,0,158,164,3,47,
  	23,0,159,161,3,35,17,0,160,162,3,37,18,0,161,160,1,0,0,0,161,162,1,0,
  	0,0,162,165,1,0,0,0,163,165,3,37,18,0,164,159,1,0,0,0,164,163,1,0,0,0,
  	165,46,1,0,0,0,166,168,7,2,0,0,167,166,1,0,0,0,167,168,1,0,0,0,168,179,
  	1,0,0,0,169,180,3,27,13,0,170,176,3,39,19,0,171,175,3,27,13,0,172,173,
  	5,95,0,0,173,175,3,27,13,0,174,171,1,0,0,0,174,172,1,0,0,0,175,178,1,
  	0,0,0,176,174,1,0,0,0,176,177,1,0,0,0,177,180,1,0,0,0,178,176,1,0,0,0,
  	179,169,1,0,0,0,179,170,1,0,0,0,180,48,1,0,0,0,181,182,5,48,0,0,182,183,
  	5,120,0,0,183,184,1,0,0,0,184,190,3,31,15,0,185,189,3,31,15,0,186,187,
  	5,95,0,0,187,189,3,31,15,0,188,185,1,0,0,0,188,186,1,0,0,0,189,192,1,
  	0,0,0,190,188,1,0,0,0,190,191,1,0,0,0,191,50,1,0,0,0,192,190,1,0,0,0,
  	193,194,5,48,0,0,194,195,5,111,0,0,195,196,1,0,0,0,196,202,3,41,20,0,
  	197,201,3,41,20,0,198,199,5,95,0,0,199,201,3,41,20,0,200,197,1,0,0,0,
  	200,198,1,0,0,0,201,204,1,0,0,0,202,200,1,0,0,0,202,203,1,0,0,0,203,52,
  	1,0,0,0,204,202,1,0,0,0,205,206,5,48,0,0,206,207,5,98,0,0,207,208,1,0,
  	0,0,208,214,3,43,21,0,209,213,3,43,21,0,210,211,5,95,0,0,211,213,3,43,
  	21,0,212,209,1,0,0,0,212,210,1,0,0,0,213,216,1,0,0,0,214,212,1,0,0,0,
  	214,215,1,0,0,0,215,54,1,0,0,0,216,214,1,0,0,0,217,218,5,117,0,0,218,
  	219,3,31,15,0,219,220,3,31,15,0,220,221,3,31,15,0,221,222,3,31,15,0,222,
  	56,1,0,0,0,223,226,5,92,0,0,224,227,7,10,0,0,225,227,3,55,27,0,226,224,
  	1,0,0,0,226,225,1,0,0,0,227,58,1,0,0,0,228,233,5,34,0,0,229,232,3,57,
  	28,0,230,232,8,11,0,0,231,229,1,0,0,0,231,230,1,0,0,0,232,235,1,0,0,0,
  	233,231,1,0,0,0,233,234,1,0,0,0,234,236,1,0,0,0,235,233,1,0,0,0,236,237,
  	5,34,0,0,237,60,1,0,0,0,238,242,5,39,0,0,239,241,8,12,0,0,240,239,1,0,
  	0,0,241,244,1,0,0,0,242,240,1,0,0,0,242,243,1,0,0,0,243,245,1,0,0,0,244,
  	242,1,0,0,0,245,246,5,39,0,0,246,62,1,0,0,0,247,251,3,29,14,0,248,251,
  	3,27,13,0,249,251,7,13,0,0,250,247,1,0,0,0,250,248,1,0,0,0,250,249,1,
  	0,0,0,251,252,1,0,0,0,252,250,1,0,0,0,252,253,1,0,0,0,253,64,1,0,0,0,
  	30,0,68,73,78,84,110,113,120,132,138,140,148,161,164,167,174,176,179,
  	188,190,200,202,212,214,226,231,233,242,250,252,1,6,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  tomllexerLexerStaticData = staticData.release();
}

}

TOMLLexer::TOMLLexer(CharStream *input) : Lexer(input) {
  TOMLLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *tomllexerLexerStaticData->atn, tomllexerLexerStaticData->decisionToDFA, tomllexerLexerStaticData->sharedContextCache);
}

TOMLLexer::~TOMLLexer() {
  delete _interpreter;
}

std::string TOMLLexer::getGrammarFileName() const {
  return "TOMLLexer.g4";
}

const std::vector<std::string>& TOMLLexer::getRuleNames() const {
  return tomllexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& TOMLLexer::getChannelNames() const {
  return tomllexerLexerStaticData->channelNames;
}

const std::vector<std::string>& TOMLLexer::getModeNames() const {
  return tomllexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& TOMLLexer::getVocabulary() const {
  return tomllexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView TOMLLexer::getSerializedATN() const {
  return tomllexerLexerStaticData->serializedATN;
}

const atn::ATN& TOMLLexer::getATN() const {
  return *tomllexerLexerStaticData->atn;
}




void TOMLLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  tomllexerLexerInitialize();
#else
  ::antlr4::internal::call_once(tomllexerLexerOnceFlag, tomllexerLexerInitialize);
#endif
}
