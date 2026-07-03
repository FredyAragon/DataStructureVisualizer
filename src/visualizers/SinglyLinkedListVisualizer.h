#pragma once

#include <QGraphicsScene>

#include "../structures/linear/SinglyLinkedList.h"

class SinglyLinkedListVisualizer {

public:

    static void render(
        QGraphicsScene* scene,
        LinkedList<int>& list,
        int startX,
        int startY
    );
};