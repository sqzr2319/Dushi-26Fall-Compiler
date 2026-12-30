#include "CallGraph.h"
#include <sstream>

void CallGraph::addNode(const std::string &name) {
  if (nodeSet_.insert(name).second) nodes_.push_back(name);
}

void CallGraph::addEdge(const std::string &caller, const std::string &callee) {
  if (edgeSet_.emplace(caller, callee).second) edges_.emplace_back(caller, callee);
}

std::string CallGraph::toMermaid() const {
  std::ostringstream output;
  output << "graph TD\n";
  for (const auto &name : nodes_) output << "    " << name << "[\"" << name << "\"]\n";
  for (const auto &edge : edges_) output << "    " << edge.first << " --> " << edge.second << '\n';
  return output.str();
}
