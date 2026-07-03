#pragma once

#include <QGraphicsLineItem>

class ArrowItem : public QGraphicsLineItem {

public:

    ArrowItem(
        int x1,
        int y1,
        int x2,
        int y2
    );

protected:

    void paint(
        QPainter* painter,
        const QStyleOptionGraphicsItem* option,
        QWidget* widget
    ) override;
};