#include "raylib.h"
#include "../include/Game.hpp"
#include "../include/Alien.hpp"

int main()
{
    int windowWith = 750;
    int windowHeight = 700;
    Color grey = {29, 29, 27, 255}; // (R,G,B,intensity)

    InitWindow(windowWith, windowHeight, "Space Invaders (C++)"); // Crée la fenêtre window
    SetTargetFPS(60); // 60 fps (tram/s)

    // -- initGame()
    Game myGame;
    Alien alien(AlienType::Type1, {100, 100});

    while(WindowShouldClose() == false)
    {
        // 1- mettre à jour la logique du jeux (pos, collision, score, ...)
        myGame.handleInput();
        myGame.update();

        // 2- Commencer à dessiner
        BeginDrawing();

        // 3- Effacer l'écran
        ClearBackground(grey); // colorie le bg en grey

        // 4- tout ce qui doit apparaitre: drawGame()
        myGame.draw();
        alien.draw();

        // 5- Fin du dessin
        EndDrawing();
    }

    CloseWindow();

    return 0;
}
