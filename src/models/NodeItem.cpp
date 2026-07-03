#include "NodeItem.h"

#include "../utils/Theme.h"

#include <QBrush>
#include <QPen>
#include <QFont>
#include <QPainter>

NodeItem::NodeItem(
    const QString& text,
    int x,
    int y,
    QColor color
) {

    // =========================
    // RECT
    // =========================

    setRect(x, y, 110, 60);

    // =========================
    // STYLE
    // =========================

    setBrush(QBrush(color));

    setPen(
        QPen(
            Theme::NODE_BORDER,
            3
        )
    );

    // =========================
    // TEXT
    // =========================

    label =
        new QGraphicsTextItem(
            text,
            this
        );

    label->setDefaultTextColor(
        Theme::TEXT_COLOR
    );

    label->setFont(
        QFont(
            "Segoe UI",
            14,
            QFont::Bold
        )
    );

    // =========================
    // CENTER TEXT
    // =========================

    QRectF rect = boundingRect();

    QRectF textRect =
        label->boundingRect();

    label->setPos(
        rect.x() +
        (rect.width() - textRect.width()) / 2,

        rect.y() +
        (rect.height() - textRect.height()) / 2
    );
}

void NodeItem::paint(
    QPainter* painter,
    const QStyleOptionGraphicsItem* option,
    QWidget* widget
) {

    Q_UNUSED(option);

    Q_UNUSED(widget);

    painter->setRenderHint(
        QPainter::Antialiasing
    );

    painter->setBrush(brush());

    painter->setPen(pen());

    painter->drawRoundedRect(
        rect(),
        15,
        15
    );
}