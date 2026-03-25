#include "../include/Spaceship.hpp"
#include <iostream>

Spaceship::Spaceship()
    :m_image{LoadTexture("assets/spaceship.png")},
    m_scale{0.05}, // 5% de la taille originale,
    m_lastFireTime{0.0} // pour gérer le délai en 2 tirs (pour que ca soit constant)
{
    m_position = {
        (GetScreenWidth() - m_image.width * m_scale) / 2.0f,   // centré horizontalement
        GetScreenHeight() - m_image.height * m_scale - 20.0f  // un peu au-dessus du bas
    };
}

Spaceship::~Spaceship()
{
    UnloadTexture(m_image);
}

// -------------------------------------------------------------------------------------------------

float Spaceship::getHeight() const
{
    return m_image.height * m_scale - 20.0f;
}

// -------------------------------------------------------------------------------------------------

void Spaceship::draw() const
{
    DrawTextureEx(m_image, m_position, 0.0f, m_scale, WHITE); // (..., rotation, taille, couleur)
    // DrawTextureV(m_image, m_position, WHITE);// image déjà à la bonne taille

    // dessiner chaque laser ( on travail sur chaque objet du vector, non une copie)
    for(const auto& i_laser: m_lasers) // for(int i_laser = 0; i < m_lasers.siez(); i++)
        i_laser.draw();
}

void Spaceship::update()
{
    for(size_t i = 0; i < m_lasers.size(); i++)
        m_lasers[i].update();

    deleteInactiveLaser(); // netoyage automatique
    std::cout << "Taille vector: " << m_lasers.size() << std::endl;
}

// -------------------------------------------------------------------------------------------------

void Spaceship::moveLeft()
{
    m_position.x -= 5;
    if (m_position.x < 0)
        m_position.x = 0;
}

void Spaceship::moveRight()
{
    float spriteWidth = m_image.width * m_scale; // pour avoir la longueru après la réduction de 5%

    m_position.x += 5;
    if(m_position.x > (GetScreenWidth() - spriteWidth))
        m_position.x = GetScreenWidth() - spriteWidth;
}

void Spaceship::fireLaser()
{
    Vector2 laserSource = {
        laserSource.x = m_position.x + (m_image.width * m_scale / 2 - 1), // 5: petite conrrection
        laserSource.y = m_position.y
    };

    // on ne peut tirer que tous les 350 ms
    if(GetTime() - m_lastFireTime >= 0.35) // 0.35s : ex de délais min entre 2 tirs
    {
        m_lasers.push_back(Laser(laserSource, -6));
        m_lastFireTime = GetTime();
    }
}

void Spaceship::deleteInactiveLaser()
{
    std::vector<Laser>::iterator it; // itérateur pour parcourir le vector de lasers
    for(it = m_lasers.begin(); it != m_lasers.end(); )
    {
        if(!it->isActive())
            it = m_lasers.erase(it); // Supprime le laser inactif et récupère l'itérateur valide sur l'élément suivant
        else // si l'élément est actif, on ne fait rien, on avance l'itérateur
            ++it;
    }
}
