#pragma once

#include <iostream>
#include "DoublyNode.h"

template <typename T>
class DoublyLinkedList {

private:

    DoublyNode<T>* head;
    DoublyNode<T>* tail;

public:

    DoublyLinkedList() {

        head = nullptr;
        tail = nullptr;
    }

    ~DoublyLinkedList() {

        DoublyNode<T>* current = head;

        while (current != nullptr) {

            DoublyNode<T>* temp = current;

            current = current->next;

            delete temp;
        }
    }

    void insertAtEnd(T value) {

        DoublyNode<T>* newNode =
            new DoublyNode<T>(value);

        if (head == nullptr) {

            head = tail = newNode;

            return;
        }

        tail->next = newNode;

        newNode->prev = tail;

        tail = newNode;
    }

    void insertAtBeginning(T value) {

        DoublyNode<T>* newNode =
            new DoublyNode<T>(value);

        if (head == nullptr) {

            head = tail = newNode;

            return;
        }

        newNode->next = head;

        head->prev = newNode;

        head = newNode;
    }

    void deleteValue(T value) {

        if (head == nullptr) return;

        DoublyNode<T>* current = head;

        while (current != nullptr &&
               current->data != value) {

            current = current->next;
        }

        if (current == nullptr) return;

        // Nodo inicial
        if (current == head) {

            head = head->next;

            if (head != nullptr) {
                head->prev = nullptr;
            }
        }

        // Nodo final
        else if (current == tail) {

            tail = tail->prev;

            if (tail != nullptr) {
                tail->next = nullptr;
            }
        }

        // Nodo intermedio
        else {

            current->prev->next =
                current->next;

            current->next->prev =
                current->prev;
        }

        delete current;
    }

    bool search(T value) {

        DoublyNode<T>* current = head;

        while (current != nullptr) {

            if (current->data == value) {
                return true;
            }

            current = current->next;
        }

        return false;
    }

    void printForward() {

        DoublyNode<T>* current = head;

        while (current != nullptr) {

            std::cout << current->data;

            if (current->next != nullptr) {
                std::cout << " <-> ";
            }

            current = current->next;
        }

        std::cout << std::endl;
    }

    void printBackward() {

        DoublyNode<T>* current = tail;

        while (current != nullptr) {

            std::cout << current->data;

            if (current->prev != nullptr) {
                std::cout << " <-> ";
            }

            current = current->prev;
        }

        std::cout << std::endl;
    }
};