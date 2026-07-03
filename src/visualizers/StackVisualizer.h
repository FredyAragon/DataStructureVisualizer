#pragma once

#include <QGraphicsScene>

#include "../structures/linear/Stack.h"

class StackVisualizer {

public:

    static void render(
        QGraphicsScene* scene,
        Stack<int>& stack,
        int startX,
        int startY
    );
};