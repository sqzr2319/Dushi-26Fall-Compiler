#include "TOMLFormatter.h"
#include "TOMLParser.h"

#include <string>

namespace {
std::string text(std::any value) { return std::any_cast<std::string>(value); }
std::string indent(std::size_t level) { return std::string(level * 2, ' '); }
bool hasBlankLine(TOMLParser::LineContext *line) {
  if (!line->NL()) return false;
  std::size_t count = 0;
  for (char c : line->NL()->getText()) if (c == '\n') ++count;
  return count > 1;
}
}

std::any TOMLFormatter::visitToml(TOMLParser::TomlContext *ctx) {
  std::string result, comments;
  bool blank = false;
  bool afterTable = false;
  for (auto *line : ctx->line()) {
    if (!line->key_value() && !line->table() && !line->COMMENT()) {
      result += comments;
      comments.clear();
      blank = true;
      continue;
    }
    if (line->COMMENT() && !line->key_value() && !line->table()) {
      if (blank && !afterTable && !result.empty() && result.size() >= 2 && result.substr(result.size() - 2) != "\n\n") result += "\n";
      comments += text(visitLine(line)) + "\n";
      if (hasBlankLine(line)) {
        result += comments + "\n";
        comments.clear();
      }
      blank = false;
      afterTable = false;
      continue;
    }
    if (line->table() && !result.empty()) {
      if (result.size() < 2 || result.substr(result.size() - 2) != "\n\n") result += "\n";
    } else if (blank && !afterTable && !result.empty() && comments.empty()) {
      if (result.size() < 2 || result.substr(result.size() - 2) != "\n\n") result += "\n";
    }
    result += comments + text(visitLine(line)) + "\n";
    if (hasBlankLine(line) && !line->table()) result += "\n";
    comments.clear();
    blank = false;
    afterTable = line->table() != nullptr;
  }
  result += comments;
  if (result.empty()) return std::string();
  while (!result.empty() && result.back() == '\n') result.pop_back();
  return result + "\n";
}

std::any TOMLFormatter::visitLine(TOMLParser::LineContext *ctx) {
  std::string result;
  if (ctx->key_value()) result = text(visitKey_value(ctx->key_value()));
  else if (ctx->table()) result = text(visitTable(ctx->table()));
  if (ctx->COMMENT()) {
    if (!result.empty()) result += "  ";
    result += ctx->COMMENT()->getText();
  }
  return result;
}

std::any TOMLFormatter::visitKey_value(TOMLParser::Key_valueContext *ctx) {
  return text(visitKey(ctx->key())) + " = " + text(visitValue(ctx->value()));
}

std::any TOMLFormatter::visitTable(TOMLParser::TableContext *ctx) {
  if (ctx->standard_table()) return visitStandard_table(ctx->standard_table());
  return visitArray_table(ctx->array_table());
}

std::any TOMLFormatter::visitStandard_table(TOMLParser::Standard_tableContext *ctx) {
  return "[" + text(visitKey(ctx->key())) + "]";
}

std::any TOMLFormatter::visitArray_table(TOMLParser::Array_tableContext *ctx) {
  return "[[" + text(visitKey(ctx->key())) + "]]";
}

std::any TOMLFormatter::visitKey(TOMLParser::KeyContext *ctx) {
  std::string result;
  for (auto *part : ctx->simple_key()) {
    if (!result.empty()) result += ".";
    result += part->getText();
  }
  return result;
}

std::any TOMLFormatter::visitValue(TOMLParser::ValueContext *ctx) {
  if (ctx->array()) return visitArray(ctx->array());
  if (ctx->inline_table()) return visitInline_table(ctx->inline_table());
  return ctx->getText();
}

std::any TOMLFormatter::visitArray(TOMLParser::ArrayContext *ctx) {
  auto values = ctx->value();
  if (values.empty()) return std::string("[]");
  bool multiline = false;
  if (inlineDepth_ == 0)
    for (auto *value : values) if (value->array() || value->inline_table()) multiline = true;
  std::string result = "[";
  if (multiline) {
    ++indentLevel_;
    for (std::size_t i = 0; i < values.size(); ++i) {
      result += "\n" + indent(indentLevel_) + text(visitValue(values[i]));
      if (i + 1 < values.size()) result += ",";
    }
    --indentLevel_;
    result += "\n" + indent(indentLevel_) + "]";
  } else {
    for (std::size_t i = 0; i < values.size(); ++i) {
      if (i) result += ", ";
      result += text(visitValue(values[i]));
    }
    result += "]";
  }
  return result;
}

std::any TOMLFormatter::visitInline_table(TOMLParser::Inline_tableContext *ctx) {
  auto keys = ctx->key();
  auto values = ctx->value();
  if (keys.empty()) return std::string("{}");
  std::string result = "{ ";
  ++inlineDepth_;
  for (std::size_t i = 0; i < keys.size(); ++i) {
    if (i) result += ", ";
    result += text(visitKey(keys[i])) + " = " + text(visitValue(values[i]));
  }
  --inlineDepth_;
  return result + " }";
}
