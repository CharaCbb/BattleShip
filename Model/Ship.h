#ifndef SHIP_H
#define SHIP_H

#include <QPoint>

enum class ShipType { Flagship, Scout, Oiler, Escort };
enum class Orientation { Horizontal, Vertical };

class Ship {
public:
    Ship(ShipType type, QPoint pos, int length = 1, Orientation orient = Orientation::Horizontal)
        : m_type(type), m_pos(pos), m_length(length), m_orient(orient) {}

    ShipType type() const { return m_type; }
    QPoint pos() const { return m_pos; }
    int length() const { return m_length; }
    Orientation orient() const { return m_orient; }

    void setPos(QPoint p) { m_pos = p; }

    bool occupies(QPoint p) const {
        for (int i = 0; i < m_length; ++i) {
            QPoint part = (m_orient == Orientation::Horizontal)
            ? m_pos + QPoint(i, 0)
            : m_pos + QPoint(0, i);
            if (part == p) return true;
        }
        return false;
    }

private:
    ShipType m_type;
    QPoint m_pos;
    int m_length;
    Orientation m_orient;
};
#endif
