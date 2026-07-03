#pragma once

#include <iostream>
#include "Node.h"

template <typename T>
class LinkedList {

private:

    Node<T>* head;

public:

    LinkedList() {
        head = nullptr;
    }

    ~LinkedList() {

        while (head != nullptr) {

            Node<T>* temp = head;

            head = head->next;

            delete temp;
        }
    }

    Node<T>* getHead() {
        return head;
    }

    void insertAtEnd(T value) {

        Node<T>* newNode = new Node<T>(value);

        if (head == nullptr) {

            head = newNode;
            return;
        }

        Node<T>* current = head;

        while (current->next != nullptr) {

            current = current->next;
        }

        current->next = newNode;
    }

    void deleteValue(T value) {

        if (head == nullptr) return;

        if (head->data == value) {

            Node<T>* temp = head;

            head = head->next;

            delete temp;

            return;
        }

        Node<T>* current = head;

        while (current->next != nullptr &&
               current->next->data != value) {

            current = current->next;
        }

        if (current->next != nullptr) {

            Node<T>* temp = current->next;

            current->next = current->next->next;

            delete temp;
        }
    }

    bool search(T value) {

        Node<T>* current = head;

        while (current != nullptr) {

            if (current->data == value) {
                return true;
            }

            current = current->next;
        }

        return false;
    }

    void print() {

        Node<T>* current = head;

        while (current != nullptr) {

            std::cout << current->data;

            if (current->next != nullptr) {
                std::cout << " -> ";
            }

            current = current->next;
        }

        std::cout << std::endl;
    }
};