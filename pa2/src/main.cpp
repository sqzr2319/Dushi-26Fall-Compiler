#include <fstream>
#include <iostream>

#include "TOMLFormatter.h"
#include "TOMLLexer.h"
#include "TOMLParser.h"

using namespace antlr4;

int main(int argc, char *argv[]) {
  if (argc < 2) {
    std::cerr << "Usage: " << argv[0] << " <input_file>" << std::endl;
    return 1;
  }

  std::ifstream stream;
  stream.open(argv[1]);
  if (!stream) {
    std::cerr << "Cannot open file: " << argv[1] << std::endl;
    return 1;
  }

  ANTLRInputStream input(stream);
  TOMLLexer lexer(&input);
  CommonTokenStream tokens(&lexer);
  TOMLParser parser(&tokens);
  tree::ParseTree *tree = parser.toml();
  TOMLFormatter formatter;
  std::cout << std::any_cast<std::string>(formatter.visit(tree));
  return 0;
}
