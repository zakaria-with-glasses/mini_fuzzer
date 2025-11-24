#include <iostream>
#include <memory>
#include <stdint.h>
#include "handlers.hpp"

using namespace std;

int main (int argc, char *argv[]) {
  std::unique_ptr fuzz_symb_ptr = handle_args(argc, argv);
  // completing the pipeline, we need to pump the string we need to execute the randomization algorithm for ever
  // and listen for a key 
  return 0;
}
