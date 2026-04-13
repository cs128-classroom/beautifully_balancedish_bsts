#ifndef BBST_HPP
#define BBST_HPP

#include <vector>

template <typename T>
class BalancedishBST {
public:
  BalancedishBST() = default;
  BalancedishBST(std::vector<T> elements);

  BalancedishBST(const BalancedishBST& rhs) = delete;
  BalancedishBST& operator=(const BalancedishBST& rhs) = delete;

  unsigned int Insert(T element);

  struct TNode {
    TNode* left = nullptr;
    TNode* right = nullptr;
    T value;
    TNode(T value): value(value) {}
  };

  TNode* GetRoot() { return root_; };
  unsigned int GetHeight() { return height_; };

  ~BalancedishBST();

private:
  void DestructorHelper(TNode* subroot);

  TNode* root_ = nullptr;
  unsigned int height_ = 0;
};

template <typename T>
BalancedishBST<T>::BalancedishBST(std::vector<T> elements) {
  (void)elements;  // remove me
}

template <typename T>
unsigned int BalancedishBST<T>::Insert(T element) {
  (void)element;  // remove me
  return 0;       // remove me
}

template <typename T>
void BalancedishBST<T>::DestructorHelper(TNode* subroot) {
  if (subroot == nullptr) return;

  DestructorHelper(subroot->left);
  DestructorHelper(subroot->right);

  delete subroot;
}

template <typename T>
BalancedishBST<T>::~BalancedishBST() {
  DestructorHelper(root_);
}

#endif  // BBST_HPP
