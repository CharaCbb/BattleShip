#ifndef SEABOARDVIEW_H
#define SEABOARDVIEW_H

#include <QWidget>
#include <QPainter>
#include <QMouseEvent>
#include "GameModel.h"

class SeaBoardView : public QWidget {
    Q_OBJECT
public:
    explicit SeaBoardView(QWidget *parent = nullptr);
    void setModel(GameModel* model);

signals:
    void cellClicked(QPoint gridPos); // 发送点击的格子坐标给 Controller

protected:
    void paintEvent(QPaintEvent *event) override;
    void mousePressEvent(QMouseEvent *event) override;

private:
    GameModel* m_model = nullptr;
    const int BOARD_SIZE = 9;
};

#endif
