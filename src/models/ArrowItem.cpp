#include "ArrowItem.h"

#include <QPainter>
#include <QPen>

#include <cmath>

ArrowItem::ArrowItem(
    int x1,
    int y1,
    int x2,
    int y2
) {

    setLine(x1, y1, x2, y2);
}

void ArrowItem::paint(
    QPainter* painter,
    const QStyleOptionGraphicsItem* option,
    QWidget* widget
) {

    Q_UNUSED(option);

    Q_UNUSED(widget);

    painter->setRenderHint(
        QPainter::Antialiasing
    );

    QPen pen(Qt::black, 3);

    painter->setPen(pen);

    // =========================
    // MAIN LINE
    // =========================

    painter->drawLine(line());

    // =========================
    // ARROW HEAD
    // =========================

    double angle =
        std::atan2(
            -line().dy(),
            line().dx()
        );

    QPointF arrowP1 =
        line().p2() -
        QPointF(
            sin(angle + M_PI / 3) * 15,
            cos(angle + M_PI / 3) * 15
        );

    QPointF arrowP2 =
        line().p2() -
        QPointF(
            sin(angle + M_PI - M_PI / 3) * 15,
            cos(angle + M_PI - M_PI / 3) * 15
        );

    QPolygonF arrowHead;

    arrowHead << line().p2()
              << arrowP1
              << arrowP2;

    painter->setBrush(Qt::black);

    painter->drawPolygon(arrowHead);
}