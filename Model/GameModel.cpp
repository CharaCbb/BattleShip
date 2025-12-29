#include "GameModel.h"

GameModel::GameModel() {
    currentAP = 10;
    for(int i=0; i<9; ++i)
        for(int j=0; j<9; ++j) grid[i][j] = 0;
    initDefaultFleet();
}

GameModel::~GameModel() {
    qDeleteAll(fleet);
}

void GameModel::initDefaultFleet() {
    fleet.append(new Ship(ShipType::Flagship, QPoint(4, 4), 3, Orientation::Vertical));
    fleet.append(new Ship(ShipType::Escort,   QPoint(2, 7), 2, Orientation::Horizontal));
    fleet.append(new Ship(ShipType::Escort,   QPoint(5, 7), 2, Orientation::Horizontal));
    fleet.append(new Ship(ShipType::Oiler,    QPoint(4, 8), 1));
    fleet.append(new Ship(ShipType::Scout,    QPoint(4, 2), 1));
}
