#pragma once

#include <raylib.h>

class Block
{
    public:
        Block(Vector2 positon);
        void draw() const;

    private:
        Vector2 m_position;
};
