#pragma once

#include "Spaceship.hpp"
#include "Obstacle.hpp"

class Game
{
    public:
        Game();
        ~Game();

        void draw() const;
        void update();

        void handleInput();

    private:
        Spaceship m_spaceship;
        std::vector<Obstacle> m_obstacles; // tab d'obstacle

        std::vector<Obstacle> createObstacle(); // fonc pour créer pls obstacles
};
