#pragma once

#include <raylib.h>
#include "params.hpp"

class Alien
{
    public:
        Alien(AlienType type,Vector2 position);
        void draw() const;

    private:
        AlienType m_type;
        Vector2 m_position;
        Texture2D m_image;
};
