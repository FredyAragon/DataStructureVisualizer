#pragma once

#include <QGraphicsScene>

#include "../structures/linear/Queue.h"

class QueueVisualizer {

public:

    static void render(
        QGraphicsScene* scene,
        Queue<int>& queue,
        int startX,
        int startY
    );
};