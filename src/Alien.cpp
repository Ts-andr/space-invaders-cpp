#include "../include/Alien.hpp"

Alien::Alien(AlienType type, Vector2 position)
    :m_position{position}
{
    switch(type)
    {
        case AlienType::Type1:
            m_image = LoadTexture("assets/alien_1.png");
            break;
        case AlienType::Type2:
            m_image = LoadTexture("assets/alien_2.png");
            break;
        case AlienType::Type3:
            m_image = LoadTexture("assets/alien_3.png");
            break;
        default:
            m_image = LoadTexture("assets/alien_1.png");
            break;
    }
}

void Alien::draw() const
{
    DrawTextureV(m_image, m_position, WHITE);
}
