// clang-format off
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
//  Written By : <Your Name>                  Environment : ubuntu:bionic               //
//  Date ......: <00/00/00>                      Compiler ...: clang-10                    //
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
// clang-format on
/////////////////////////////////////////////////////////////////////////////////////////////
//                             Framework Set-up //
/////////////////////////////////////////////////////////////////////////////////////////////
#ifndef CATCH_CONFIG_MAIN
#  define CATCH_CONFIG_MAIN
#endif
#include "catch.hpp"
/////////////////////////////////////////////////////////////////////////////////////////////
//                                 Includes //
/////////////////////////////////////////////////////////////////////////////////////////////
#include <stdexcept>

#include "balancedish_bst.hpp"

/////////////////////////////////////////////////////////////////////////////////////////////
//                             Helpers/Constants //
/////////////////////////////////////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////////////////////////////////
//                                Test Cases //
/////////////////////////////////////////////////////////////////////////////////////////////

TEST_CASE("Insert", "[Insert]") {
  BalancedishBST<int> tree;
  REQUIRE(tree.Insert(12) == 0);
  REQUIRE(tree.Insert(17) == 1);
  REQUIRE(tree.Insert(21) == 2);
  REQUIRE(tree.Insert(9) == 1);
  REQUIRE(tree.Insert(19) == 3);
  REQUIRE(tree.Insert(18) == 4);
  REQUIRE(tree.Insert(25) == 3);
}

TEST_CASE("Height", "[Height]") {
  BalancedishBST<int> tree;
  tree.Insert(12);
  REQUIRE(tree.GetHeight() == 0);
  tree.Insert(17);
  REQUIRE(tree.GetHeight() == 1);
  tree.Insert(21);
  REQUIRE(tree.GetHeight() == 2);
  tree.Insert(9);
  REQUIRE(tree.GetHeight() == 2);
  tree.Insert(19);
  REQUIRE(tree.GetHeight() == 3);
  tree.Insert(18);
  REQUIRE(tree.GetHeight() == 4);
  tree.Insert(25);
  REQUIRE(tree.GetHeight() == 4);
}

TEST_CASE("Constructor", "[Constructor]") {
  BalancedishBST<int> tree({4, 2, 3});
  REQUIRE(tree.GetHeight() == 1);
  auto* root = tree.GetRoot();
  REQUIRE(root->value == 3);
  auto* left = root->left;
  auto* right = root->right;
  REQUIRE(left->value == 2);
  REQUIRE(right->value == 4);
}

TEST_CASE("ConstructorHard", "[Constructor]") {
  BalancedishBST<int> tree({4, 2, 3, 0, 1, 6, 5});
  REQUIRE(tree.GetHeight() == 2);
  auto* root = tree.GetRoot();
  REQUIRE(root->value == 3);
  auto* left = root->left;
  auto* right = root->right;
  REQUIRE(left->value == 1);
  REQUIRE(right->value == 5);
  auto* leftleft = left->left;
  auto* leftright = left->right;
  auto* rightleft = right->left;
  auto* rightright = right->right;
  REQUIRE(leftleft->value == 0);
  REQUIRE(leftright->value == 2);
  REQUIRE(rightleft->value == 4);
  REQUIRE(rightright->value == 6);
}

/////////////////////////////////////////////////////////////////////////////////////////////