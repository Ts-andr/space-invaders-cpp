#include "../include/Game.hpp"
// #include <iostream>

Game::Game()
{}

Game::~Game()
{}

// ------------------------------------------------

void Game::draw() const
{
    m_spaceship.draw();
}

void Game::update()
{
    m_spaceship.update();
}
// ------------------------------------------------

void Game::handleInput()
{
    if(IsKeyDown(KEY_LEFT))
        m_spaceship.moveLeft();
    if(IsKeyDown(KEY_RIGHT))
        m_spaceship.moveRight();
    if(IsKeyDown(KEY_SPACE))
        m_spaceship.fireLaser();
}

