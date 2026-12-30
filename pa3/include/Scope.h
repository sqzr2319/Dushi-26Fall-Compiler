#pragma once

#include <memory>
#include <string>
#include <unordered_map>

#include "Type.h"

class Scope {
public:
  explicit Scope(std::shared_ptr<Scope> parent = nullptr)
      : parent_(std::move(parent)) {}
  bool define(const std::string &name, TypePtr type) {
    return symbols_.emplace(name, std::move(type)).second;
  }
  TypePtr lookup(const std::string &name) const {
    auto found = symbols_.find(name);
    if (found != symbols_.end()) return found->second;
    return parent_ ? parent_->lookup(name) : nullptr;
  }

private:
  std::shared_ptr<Scope> parent_;
  std::unordered_map<std::string, TypePtr> symbols_;
};
