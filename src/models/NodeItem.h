#pragma once

#include <QGraphicsRectItem>
#include <QGraphicsTextItem>

#include <QPainter>

class NodeItem :
    public QObject,
    public QGraphicsRectItem {
        
    Q_OBJECT
public:

    NodeItem(
        const QString& text,
        int x,
        int y,
        QColor color
    );

protected:

    void paint(
        QPainter* painter,
        const QStyleOptionGraphicsItem* option,
        QWidget* widget
    ) override;

private:

    QGraphicsTextItem* label;
};