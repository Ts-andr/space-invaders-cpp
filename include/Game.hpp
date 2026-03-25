#pragma once

#include "Spaceship.hpp"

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
};
