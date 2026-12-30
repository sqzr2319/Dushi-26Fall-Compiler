#include "Lexer.hpp"
#include <cctype>

namespace {
bool isDigit(int c) {
  return c >= '0' && c <= '9';
}

bool isLetter(int c) {
  return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}
}

Lexer::Lexer(const std::string &input)
  : input(input), pos(0), peek(0), line(1) {
  if (input.empty()) {
    peek = EOF_CHAR;
  } else {
    peek = static_cast<unsigned char>(input[0]);
  }
}

void Lexer::advance() {
  if (peek == EOF_CHAR) return;
  if (peek == '\n') ++line;
  ++pos;
  peek = pos < static_cast<int>(input.size())
    ? static_cast<unsigned char>(input[pos])
    : EOF_CHAR;
}

void Lexer::resetPos(int newPos) {
  pos = newPos;
  peek = pos < static_cast<int>(input.size())
    ? static_cast<unsigned char>(input[pos])
    : EOF_CHAR;

  line = 1;
  for (int i = 0; i < pos; ++i) {
    if (input[i] == '\n') ++line;
  }
}

DragonLexer::DragonLexer(const std::string &input)
  : Lexer(input) {}

Token DragonLexer::nextToken() {
  if (peek == EOF_CHAR) {
    return Token(TokenType::EOF_T, "EOF", line);
  }

  if (std::isspace(peek)) {
    return WS();
  }

  if (isLetter(peek)) {
    return ID();
  }

  if (isDigit(peek)) {
    return NUMBER();
  }

  int cur = peek;
  int tokenLine = line;
  switch (cur) {
    case '=':
      advance(); return Token(TokenType::EQ, "=", tokenLine);
    case '<':
      advance();
      if (peek == '=') {
        advance(); return Token(TokenType::LE, "<=", tokenLine);
      }
      if (peek == '>') {
        advance(); return Token(TokenType::NE, "<>", tokenLine);
      }
      return Token(TokenType::LT, "<", tokenLine);
    case '>':
      advance();
      if (peek == '=') {
        advance(); return Token(TokenType::GE, ">=", tokenLine);
      }
      return Token(TokenType::GT, ">", tokenLine);
    case '(':
      advance(); return Token(TokenType::L_PAREN, "(", tokenLine);
    case ')':
      advance(); return Token(TokenType::R_PAREN, ")", tokenLine);
    case '{':
      advance(); return Token(TokenType::L_BRACE, "{", tokenLine);
    case '}':
      advance(); return Token(TokenType::R_BRACE, "}", tokenLine);
    case '[':
      advance(); return Token(TokenType::L_BRACKET, "[", tokenLine);
    case ']':
      advance(); return Token(TokenType::R_BRACKET, "]", tokenLine);
    case ',':
      advance(); return Token(TokenType::COMMA, ",", tokenLine);
    case ';':
      advance(); return Token(TokenType::SEMI, ";", tokenLine);
    case '+':
      advance(); return Token(TokenType::PLUS, "+", tokenLine);
    case '-':
      advance(); return Token(TokenType::MINUS, "-", tokenLine);
    case '*':
      advance(); return Token(TokenType::MUL, "*", tokenLine);
    case '/':
      advance(); return Token(TokenType::DIV, "/", tokenLine);
    case '.':
      advance(); return Token(TokenType::DOT, ".", tokenLine);
    case '\'':
      advance(); return Token(TokenType::SQUOTE, "'", tokenLine);
    default:
      char ch = static_cast<char>(peek);
      std::string s(1, ch);
      advance();
      return Token(TokenType::UNKNOWN, s, tokenLine);
  }
}

Token DragonLexer::WS() {
  int startPos = pos;
  int tokenLine = line;
  while (peek != EOF_CHAR && std::isspace(static_cast<unsigned char>(peek))) {
    advance();
  }
  return Token(TokenType::WS,
               input.substr(startPos, pos - startPos), tokenLine);
}

Token DragonLexer::ID() {
  int startPos = pos;
  int tokenLine = line;
  while (isLetter(peek) || isDigit(peek)) {
    advance();
  }

  Token token = kwTable.getKeyword(input.substr(startPos, pos - startPos));
  token.line = tokenLine;
  return token;
}

Token DragonLexer::NUMBER() {
  int startPos = pos;
  int tokenLine = line;

  const auto consumeDigits = [this]() {
    while (isDigit(peek)) {
      advance();
      if (peek == '\'' && pos + 1 < static_cast<int>(input.size()) &&
          isDigit(static_cast<unsigned char>(input[pos + 1]))) {
        advance();
      }
    }
  };

  consumeDigits();
  TokenType type = TokenType::INT;
  if (peek == '.' && pos + 1 < static_cast<int>(input.size()) &&
      isDigit(static_cast<unsigned char>(input[pos + 1]))) {
    advance();
    consumeDigits();
    type = TokenType::REAL;
  }

  if (peek == 'e' || peek == 'E') {
    int exponentPos = pos;
    advance();
    if (peek == '+' || peek == '-') advance();
    if (isDigit(peek)) {
      consumeDigits();
      type = TokenType::SCI;
    } else {
      resetPos(exponentPos);
    }
  }

  return Token(type, input.substr(startPos, pos - startPos), tokenLine);
}
