#pragma once

#include <vector>
#include "raylib.h"
#include "Laser.hpp"

class Spaceship
{
    public:
        Spaceship();
        ~Spaceship();

        float getWidth() const;
        float getHeight() const;

        void draw() const;
        void update();
        void moveLeft();
        void moveRight();
        void fireLaser();

    private:
        Texture2D m_image;
        Vector2 m_position;
        float m_scale; // gérer la taille de l'image
        std::vector<Laser> m_lasers; // vector constenant les lasers
        double m_lastFireTime;

        void deleteInactiveLaser();
};
