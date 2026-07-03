#pragma once

template <typename T>
class AVLNode {

public:

    T data;

    AVLNode<T>* left;
    AVLNode<T>* right;

    int height;

    AVLNode(const T& value)
        : data(value),
          left(nullptr),
          right(nullptr),
          height(1) {}
};