#ifndef GAMEMODEL_H
#define GAMEMODEL_H

#include <QVector>
#include "Ship.h"

class GameModel {
public:
    GameModel();
    ~GameModel();

    void initDefaultFleet();

    // 数据成员
    QVector<Ship*> fleet;
    Ship* selectedShip = nullptr;
    int currentAP = 10;
    int grid[9][9]; // 0:空, 1:油污, 2:着火 (预留)
};

#endif
