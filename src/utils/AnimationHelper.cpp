#include "AnimationHelper.h"

#include <QPropertyAnimation>

void AnimationHelper::fadeIn(
    NodeItem* item
) {

    QPropertyAnimation* animation =
        new QPropertyAnimation(
            item,
            "opacity"
        );

    animation->setDuration(300);

    animation->setStartValue(0);

    animation->setEndValue(1);

    animation->start();
}

void AnimationHelper::dropAnimation(
    NodeItem* item,
    int finalY
) {

    QPointF startPos =
        item->pos();

    item->setPos(
        startPos.x(),
        finalY - 100
    );

    QPropertyAnimation* animation =
        new QPropertyAnimation(
            item,
            "pos"
        );

    animation->setDuration(400);

    animation->setStartValue(
        QPointF(
            startPos.x(),
            finalY - 100
        )
    );

    animation->setEndValue(
        QPointF(
            startPos.x(),
            finalY
        )
    );

    animation->start();
}