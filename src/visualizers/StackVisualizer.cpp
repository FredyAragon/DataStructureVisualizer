#include "StackVisualizer.h"

#include "../models/NodeItem.h"
#include "../utils/Theme.h"
#include "../utils/AnimationHelper.h"

void StackVisualizer::render(
    QGraphicsScene* scene,
    Stack<int>& stack,
    int startX,
    int startY
) {

    Node<int>* current = stack.getTop();

    int y = startY;

    while (current != nullptr) {

        NodeItem* node =
            new NodeItem(
                QString::number(current->data),
                startX,
                y,
                Theme::STACK_COLOR
            );

        scene->addItem(node);
        AnimationHelper::dropAnimation(
            node,
            y
        );

        y += 80;

        current = current->next;
    }
}