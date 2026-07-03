#pragma once

#include <iostream>
#include <unordered_map>
#include <vector>

template <typename T>
class Graph {

private:

    std::unordered_map<
        T,
        std::vector<T>
    > adjList;

public:

    void addVertex(T vertex) {

        adjList[vertex];
    }

    void addEdge(T src, T dest) {

        adjList[src].push_back(dest);

        adjList[dest].push_back(src);
    }

    void print() {

        for (auto& pair : adjList) {

            std::cout << pair.first << " -> ";

            for (T neighbor : pair.second) {

                std::cout << neighbor << " ";
            }

            std::cout << std::endl;
        }
    }
};