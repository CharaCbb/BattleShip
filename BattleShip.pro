QT       += core gui


msvc {
    QMAKE_CXXFLAGS += /utf-8
}

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# 核心：告诉编译器去哪里找头文件
INCLUDEPATH += Model View Controller

# 源文件路径
SOURCES += \
    main.cpp \
    Controller/BattleShip.cpp \
    Model/GameModel.cpp \
    View/SeaBoardView.cpp

# 头文件路径
HEADERS += \
    Controller/BattleShip.h \
    Model/GameModel.h \
    Model/Ship.h \
    View/SeaBoardView.h

# UI 文件路径
FORMS += UI/BattleShip.ui
