#pragma once

#include "raylib.h"

class Laser
{
    public:
        Laser(Vector2 position, int speed);

        bool isActive() const;

        void draw() const;
        void update();

    private:
        Vector2 m_position;
        int m_speed;
        bool m_active;
};
