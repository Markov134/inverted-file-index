#include <iostream>

#include "src/factorial.hpp"
#include "src/InvertedFileIndex.h"
#include <string>
#include <fstream>

int main() {
  std::string result;
  std::string input;

  std::ifstream FileIn("Documents/Meditations.txt");

  if (!FileIn.is_open()) {
    std::cout << "File could not be opened" << std::endl;
    return 1;
  }

  while (std::getline(FileIn, input)) {
    result += input;
  }

  FileIn.close();

  InvertedFileIndex(result);
}
