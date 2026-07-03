#pragma once

#include <iostream>
#include <algorithm>
#include "AVLNode.h"

template <typename T>
class AVLTree {

private:

    AVLNode<T>* root;

    int getHeight(AVLNode<T>* node) {

        if (node == nullptr)
            return 0;

        return node->height;
    }

    int getBalance(AVLNode<T>* node) {

        if (node == nullptr)
            return 0;

        return getHeight(node->left)
             - getHeight(node->right);
    }

    AVLNode<T>* rightRotate(AVLNode<T>* y) {

        AVLNode<T>* x = y->left;

        AVLNode<T>* T2 = x->right;

        x->right = y;

        y->left = T2;

        y->height =
            std::max(getHeight(y->left),
                     getHeight(y->right)) + 1;

        x->height =
            std::max(getHeight(x->left),
                     getHeight(x->right)) + 1;

        return x;
    }

    AVLNode<T>* leftRotate(AVLNode<T>* x) {

        AVLNode<T>* y = x->right;

        AVLNode<T>* T2 = y->left;

        y->left = x;

        x->right = T2;

        x->height =
            std::max(getHeight(x->left),
                     getHeight(x->right)) + 1;

        y->height =
            std::max(getHeight(y->left),
                     getHeight(y->right)) + 1;

        return y;
    }

    AVLNode<T>* insert(
        AVLNode<T>* node,
        T value
    ) {

        if (node == nullptr)
            return new AVLNode<T>(value);

        if (value < node->data)
            node->left =
                insert(node->left, value);

        else if (value > node->data)
            node->right =
                insert(node->right, value);

        else
            return node;

        node->height =
            1 + std::max(
                getHeight(node->left),
                getHeight(node->right)
            );

        int balance = getBalance(node);

        // Left Left
        if (balance > 1 &&
            value < node->left->data)
            return rightRotate(node);

        // Right Right
        if (balance < -1 &&
            value > node->right->data)
            return leftRotate(node);

        // Left Right
        if (balance > 1 &&
            value > node->left->data) {

            node->left =
                leftRotate(node->left);

            return rightRotate(node);
        }

        // Right Left
        if (balance < -1 &&
            value < node->right->data) {

            node->right =
                rightRotate(node->right);

            return leftRotate(node);
        }

        return node;
    }

    void inorder(AVLNode<T>* node) {

        if (node == nullptr)
            return;

        inorder(node->left);

        std::cout << node->data << " ";

        inorder(node->right);
    }

public:

    AVLTree() {
        root = nullptr;
    }

    void insert(T value) {
        root = insert(root, value);
    }

    void printInorder() {

        inorder(root);

        std::cout << std::endl;
    }
};