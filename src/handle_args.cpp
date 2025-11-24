#include "handlers.hpp"
#include <cstring>
#include <iostream>
#include <memory>

std::unique_ptr<std::string> handle_args(int argc, char *argv[]) {

  // what i want to do is to first get my string and then look for the FF0FF
  // keyword then i will try to generate the thing using perlin noise

  std::unique_ptr<std::string> symbol_idx;
  if (argc < 1) {
    std::cerr << "Cannot Handle ARGS..." << std::endl;
    return symbol_idx;
  }

  const char *fuzzin_symbol = "FF0FF";

  for (int i = argc - 1; i >= 1; i--) {
    if (std::strcmp(argv[i], fuzzin_symbol) == 0) {
      symbol_idx = std::make_unique<std::string>(argv[i]);
      break;
    }
  }
  return symbol_idx;
}
