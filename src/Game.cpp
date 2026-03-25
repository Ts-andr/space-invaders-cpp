#include "../include/Game.hpp"
// #include <iostream>

Game::Game()
{
    m_obstacles = createObstacle(); // créer et stocker les obstacles
}

Game::~Game()
{}

// ------------------------------------------------

void Game::draw() const
{
    m_spaceship.draw();

    // pour dessiner les obstacles
    for(const auto& obs: m_obstacles)
        obs.draw();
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

std::vector<Obstacle> Game::createObstacle()
{
    std::vector<Obstacle> obstacles;

    obstacles.push_back(Obstacle({100, 500}));
    obstacles.push_back(Obstacle({250, 500}));
    obstacles.push_back(Obstacle({400, 500}));
    obstacles.push_back(Obstacle({550, 500}));

    return obstacles;
}

