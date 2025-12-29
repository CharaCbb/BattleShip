#ifndef BATTLESHIP_H
#define BATTLESHIP_H

#include <QMainWindow>
#include "GameModel.h"
#include "ui_BattleShip.h"

QT_BEGIN_NAMESPACE
namespace Ui { class BattleShip; }
QT_END_NAMESPACE

class BattleShip : public QMainWindow {
    Q_OBJECT

public:
    BattleShip(QWidget *parent = nullptr);
    ~BattleShip();

private slots:
    void onCellClicked(QPoint gridPos); // 处理视图传来的点击

private:
    Ui::BattleShip *ui;
    GameModel* m_model;
};

#endif
