#include "../include/Block.hpp"

Block::Block(Vector2 positon)
    :m_position{positon}
{}

void Block::draw() const
{
    DrawRectangle(m_position.x, m_position.y, 3, 3, {153, 88, 42, 255}); // un carré de taille 3px de couleur marron
}
