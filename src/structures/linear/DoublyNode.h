#pragma once

template <typename T>
class DoublyNode {

public:

    T data;

    DoublyNode<T>* next;
    DoublyNode<T>* prev;

    DoublyNode(const T& value)
        : data(value), next(nullptr), prev(nullptr) {}
};