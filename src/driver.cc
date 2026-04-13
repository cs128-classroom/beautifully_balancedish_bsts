#include <iostream>

#include "balancedish_bst.hpp"

int main() {
  const std::vector<int> kExampleTree = std::vector<int>{12, 5, 4, 7, 6, 8, 2};

  BalancedishBST<int> bbst(kExampleTree);

  std::cout << "Height: " << bbst.GetHeight() << " (Expected: 2)" << std::endl;
  return 0;
}
