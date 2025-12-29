#include "BattleShip.h"
#include "ui_BattleShip.h"

BattleShip::BattleShip(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::BattleShip)
{
    ui->setupUi(this);
    m_model = new GameModel();

    ui->PlayGround->setModel(m_model);

    // 连接信号：当视图被点击，Controller 处理逻辑
    connect(ui->PlayGround, &SeaBoardView::cellClicked, this, &BattleShip::onCellClicked);

    // 初始化 UI 文本
    ui->Status->setText("行动状态：等待指令");
    ui->AttackCount->setText("可用 AP：" + QString::number(m_model->currentAP));
}

BattleShip::~BattleShip() {
    delete ui;
    delete m_model;
}

void BattleShip::onCellClicked(QPoint gridPos) {
    m_model->selectedShip = nullptr;

    // 逻辑判定：是否点中了船
    for (Ship* ship : m_model->fleet) {
        if (ship->occupies(gridPos)) {
            m_model->selectedShip = ship;
            ui->Status->setText("选中舰船：" + QString::number((int)ship->type()));
            break;
        }
    }

    if (!m_model->selectedShip) {
        ui->Status->setText("行动状态：未选中");
    }

    ui->PlayGround->update(); // 通知视图重绘
}
