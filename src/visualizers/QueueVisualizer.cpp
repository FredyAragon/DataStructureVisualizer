#include "QueueVisualizer.h"

#include "../models/NodeItem.h"
#include "../utils/Theme.h"
#include "../utils/AnimationHelper.h"

void QueueVisualizer::render(
    QGraphicsScene* scene,
    Queue<int>& queue,
    int startX,
    int startY
) {

    Node<int>* current = queue.getFront();

    int x = startX;

    while (current != nullptr) {

        NodeItem* node =
            new NodeItem(
                QString::number(current->data),
                x,
                startY,
                Theme::QUEUE_COLOR
            );

        scene->addItem(node);
        AnimationHelper::fadeIn(node);

        x += 150;

        current = current->next;
    }
}