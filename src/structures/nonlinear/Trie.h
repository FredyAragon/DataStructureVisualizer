#pragma once

#include <iostream>
#include <string>
#include "TrieNode.h"

class Trie {

private:

    TrieNode* root;

public:

    Trie() {

        root = new TrieNode();
    }

    void insert(const std::string& word) {

        TrieNode* current = root;

        for (char c : word) {

            if (current->children.count(c) == 0) {

                current->children[c] =
                    new TrieNode();
            }

            current =
                current->children[c];
        }

        current->isEndOfWord = true;
    }

    bool search(const std::string& word) {

        TrieNode* current = root;

        for (char c : word) {

            if (current->children.count(c) == 0) {

                return false;
            }

            current =
                current->children[c];
        }

        return current->isEndOfWord;
    }
};