#pragma once

#include <raylib.h>
#include <vector>
#include "Block.hpp"

class Obstacle
{
    public:
        Obstacle(Vector2 posOrigin);
        void draw() const;

    private:
        Vector2 m_posOrigin;
        std::vector<Block> m_blocks;
        std::vector<std::vector<int>> m_grid; // pour créer une squellette de  grille avec une taille flexible
};
