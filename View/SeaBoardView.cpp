#include "SeaBoardView.h"

SeaBoardView::SeaBoardView(QWidget *parent) : QWidget(parent) {
    setMouseTracking(true);
}

void SeaBoardView::setModel(GameModel* model) {
    m_model = model;
}

void SeaBoardView::paintEvent(QPaintEvent *event) {
    if (!m_model) return;

    QPainter painter(this);
    int cellSize = width() / BOARD_SIZE;

    // 1. 画背景格
    for (int i = 0; i < BOARD_SIZE; ++i) {
        for (int j = 0; j < BOARD_SIZE; ++j) {
            painter.setPen(QPen(Qt::cyan, 1));
            painter.setBrush(QColor(10, 30, 60));
            painter.drawRect(i * cellSize, j * cellSize, cellSize, cellSize);
        }
    }

    // 2. 画船
    for (Ship* ship : m_model->fleet) {
        int w = (ship->orient() == Orientation::Horizontal) ? ship->length() * cellSize : cellSize;
        int h = (ship->orient() == Orientation::Vertical) ? ship->length() * cellSize : cellSize;
        QRect rect(ship->pos().x() * cellSize, ship->pos().y() * cellSize, w, h);

        QColor color;
        QString label;
        switch (ship->type()) {
        case ShipType::Flagship: color = Qt::red; label = "F"; break;
        case ShipType::Escort:   color = Qt::gray; label = "E"; break;
        case ShipType::Oiler:    color = Qt::green; label = "O"; break;
        case ShipType::Scout:    color = Qt::magenta; label = "S"; break;
        }

        painter.setBrush(color);
        painter.setPen(QPen(ship == m_model->selectedShip ? Qt::yellow : Qt::white,
                            ship == m_model->selectedShip ? 4 : 2));
        painter.drawRect(rect.adjusted(4, 4, -4, -4));

        painter.setPen(Qt::white);
        painter.drawText(rect, Qt::AlignCenter, label);
    }
}

void SeaBoardView::mousePressEvent(QMouseEvent *event) {
    int cellSize = width() / BOARD_SIZE;
    QPoint gridPos(event->x() / cellSize, event->y() / cellSize);
    emit cellClicked(gridPos); // 信号发射给主窗口 Controller
}
