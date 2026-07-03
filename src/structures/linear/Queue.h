#pragma once

#include <iostream>
#include <stdexcept>
#include "Node.h"

template <typename T>
class Queue {

private:

    Node<T>* frontNode;
    Node<T>* rearNode;

public:

    // Constructor
    Queue() : frontNode(nullptr), rearNode(nullptr) {}

    // Destructor
    ~Queue() {
        while (!isEmpty()) {
            dequeue();
        }
    }

    Node<T>* getFront() {
        return frontNode;
    }

    // Copy constructor
    Queue(const Queue<T>& other) : frontNode(nullptr), rearNode(nullptr) {

        Node<T>* current = other.frontNode;

        while (current != nullptr) {
            enqueue(current->data);
            current = current->next;
        }
    }

    // Copy assignment operator
    Queue<T>& operator=(const Queue<T>& other) {

        if (this == &other) return *this;

        while (!isEmpty()) dequeue();

        Node<T>* current = other.frontNode;

        while (current != nullptr) {
            enqueue(current->data);
            current = current->next;
        }

        return *this;
    }

    void enqueue(const T& value) {

        Node<T>* newNode = new Node<T>(value);

        if (isEmpty()) {
            frontNode = rearNode = newNode;
            return;
        }

        rearNode->next = newNode;

        rearNode = newNode;
    }

    void dequeue() {

        if (isEmpty()) {
            throw std::runtime_error("Queue vacia");
        }

        Node<T>* temp = frontNode;

        frontNode = frontNode->next;

        if (frontNode == nullptr) {
            rearNode = nullptr;
        }

        delete temp;
    }

    const T& front() const {

        if (isEmpty()) {
            throw std::runtime_error("Queue vacia");
        }

        return frontNode->data;
    }

    bool isEmpty() const {
        return frontNode == nullptr;
    }

    void print() const {

        Node<T>* current = frontNode;

        while (current != nullptr) {

            std::cout << current->data << " ";

            current = current->next;
        }

        std::cout << std::endl;
    }
};