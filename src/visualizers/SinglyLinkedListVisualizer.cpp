#include "SinglyLinkedListVisualizer.h"

#include "../models/NodeItem.h"
#include "../models/ArrowItem.h"

#include "../utils/Theme.h"
#include "../utils/AnimationHelper.h"

#include <QGraphicsLineItem>
#include <QPen>

void SinglyLinkedListVisualizer::render(
    QGraphicsScene* scene,
    LinkedList<int>& list,
    int startX,
    int startY
) {

    Node<int>* current = list.getHead();

    int x = startX;

    while (current != nullptr) {

        // =========================
        // NODE
        // =========================

        NodeItem* node =
            new NodeItem(
                QString::number(current->data),
                x,
                startY,
                Theme::LIST_COLOR
            );

        scene->addItem(node);

        // =========================
        // LINE
        // =========================

        if (current->next != nullptr) {

            QGraphicsLineItem* line =
                new QGraphicsLineItem(
                    x + 100,
                    startY + 30,
                    x + 150,
                    startY + 30
                );

            line->setPen(QPen(Qt::black, 3));

        ArrowItem* arrow =
            new ArrowItem(
            x + 110,
            startY + 30,
            x + 150,
            startY + 30
        );

        scene->addItem(arrow);        }

        x += 150;

        current = current->next;

        AnimationHelper::fadeIn(node);
    }
}