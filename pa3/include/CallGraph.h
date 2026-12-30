#pragma once

#include <set>
#include <string>
#include <utility>
#include <vector>

class CallGraph {
public:
  void addNode(const std::string &name);
  void addEdge(const std::string &caller, const std::string &callee);

  // Produce the Mermaid document.  Ends with exactly one '\n'.
  std::string toMermaid() const;

private:
  std::vector<std::string> nodes_;
  std::set<std::string> nodeSet_;
  std::vector<std::pair<std::string, std::string>> edges_;
  std::set<std::pair<std::string, std::string>> edgeSet_;
};
