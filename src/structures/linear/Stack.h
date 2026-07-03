#pragma once

#include <iostream>
#include <stdexcept>
#include "Node.h"

template <typename T>
class Stack {

private:

    Node<T>* topNode;

public:

    // Constructor
    Stack() : topNode(nullptr) {}

    // Destructor
    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }

    Node<T>* getTop() {
        return topNode;
    }

    // Copy constructor
    Stack(const Stack<T>& other) : topNode(nullptr) {

        if (other.topNode == nullptr) return;

        // Collect values in order (top -> bottom)
        Node<T>* current = other.topNode;
        T* values = new T[0];
        int count = 0;

        // Count nodes
        while (current != nullptr) {
            count++;
            current = current->next;
        }

        // Store values
        T* arr = new T[count];
        current = other.topNode;
        for (int i = 0; i < count; i++) {
            arr[i] = current->data;
            current = current->next;
        }

        // Push in reverse to preserve order
        for (int i = count - 1; i >= 0; i--) {
            push(arr[i]);
        }

        delete[] arr;
    }

    // Copy assignment operator
    Stack<T>& operator=(const Stack<T>& other) {

        if (this == &other) return *this;

        while (!isEmpty()) pop();

        Stack<T> temp(other);
        std::swap(topNode, temp.topNode);

        return *this;
    }

    void push(const T& value) {

        Node<T>* newNode = new Node<T>(value);

        newNode->next = topNode;

        topNode = newNode;
    }

    void pop() {

        if (isEmpty()) {
            throw std::runtime_error("Stack vacio");
        }

        Node<T>* temp = topNode;

        topNode = topNode->next;

        delete temp;
    }

    const T& top() const {

        if (isEmpty()) {
            throw std::runtime_error("Stack vacio");
        }

        return topNode->data;
    }

    bool isEmpty() const {
        return topNode == nullptr;
    }

    void print() const {

        Node<T>* current = topNode;

        while (current != nullptr) {

            std::cout << current->data << std::endl;

            current = current->next;
        }
    }
};