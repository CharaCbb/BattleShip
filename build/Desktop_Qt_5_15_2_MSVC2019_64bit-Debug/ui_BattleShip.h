/********************************************************************************
** Form generated from reading UI file 'BattleShip.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BATTLESHIP_H
#define UI_BATTLESHIP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QWidget>
#include <SeaBoardView.h>

QT_BEGIN_NAMESPACE

class Ui_BattleShip
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QWidget *Background;
    SeaBoardView *PlayGround;
    QLabel *Status;
    QLabel *AttackCount;

    void setupUi(QMainWindow *BattleShip)
    {
        if (BattleShip->objectName().isEmpty())
            BattleShip->setObjectName(QString::fromUtf8("BattleShip"));
        BattleShip->resize(800, 600);
        centralwidget = new QWidget(BattleShip);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        centralwidget->setStyleSheet(QString::fromUtf8("QWidget#Background{\n"
"	background-color:rgb(170, 208, 255);\n"
"}"));
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setSpacing(0);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        Background = new QWidget(centralwidget);
        Background->setObjectName(QString::fromUtf8("Background"));
        PlayGround = new SeaBoardView(Background);
        PlayGround->setObjectName(QString::fromUtf8("PlayGround"));
        PlayGround->setGeometry(QRect(230, 20, 540, 540));
        PlayGround->setStyleSheet(QString::fromUtf8("background-color:white\n"
""));
        Status = new QLabel(Background);
        Status->setObjectName(QString::fromUtf8("Status"));
        Status->setGeometry(QRect(20, 20, 191, 61));
        AttackCount = new QLabel(Background);
        AttackCount->setObjectName(QString::fromUtf8("AttackCount"));
        AttackCount->setGeometry(QRect(20, 120, 191, 71));

        gridLayout->addWidget(Background, 0, 0, 1, 1);

        BattleShip->setCentralWidget(centralwidget);

        retranslateUi(BattleShip);

        QMetaObject::connectSlotsByName(BattleShip);
    } // setupUi

    void retranslateUi(QMainWindow *BattleShip)
    {
        BattleShip->setWindowTitle(QCoreApplication::translate("BattleShip", "BattleShip", nullptr));
        Status->setText(QCoreApplication::translate("BattleShip", "\350\241\214\345\212\250\347\212\266\346\200\201\357\274\232", nullptr));
        AttackCount->setText(QCoreApplication::translate("BattleShip", "\345\217\257\347\224\250\347\202\256\346\225\260\357\274\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class BattleShip: public Ui_BattleShip {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BATTLESHIP_H
