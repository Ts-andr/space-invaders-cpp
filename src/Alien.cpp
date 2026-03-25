#include "../include/Alien.hpp"

Alien::Alien(AlienType type, Vector2 position)
    :m_position{position}
{
    switch(type)
    {
        case AlienType::Type1:
            m_image = LoadTexture("assets/alien_1.png");
            break;.png
        case AlienType::Type2:.png
            m_image = LoadTexture("assets/alien_2.png");
            break;.png
        case AlienType::Type3:.png
            m_image = LoadTexture("assets/alien_3.png");
            break;.png
        case default:.png
            m_image = LoadTexture("assets/alien_1.png");
            break;
    }
}

