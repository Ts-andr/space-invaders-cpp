#include "../include/Laser.hpp"
#include <iostream>

Laser::Laser(Vector2 position, int speed)
    :m_position{position}, m_speed{speed}, m_active{true}
{}

// -----------------------------------------------------------------

bool Laser::isActive() const
{
    return m_active;
}

void Laser::draw() const
{
    if(m_active)
    {
        DrawRectangle(m_position.x, m_position.y, 4, 15, {0, 166, 251, 255}); // (posX, posY, width, height, color)
    }
}

void Laser::update()
{
    m_position.y -= 5;

    if(m_position.y < 0 || m_position.y > GetScreenHeight())
    {
        m_active = false;
    }
}
