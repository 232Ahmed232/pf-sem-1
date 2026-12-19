#pragma once
#include "spaceship.hpp"
#include "alien.hpp"
#include "raylib.h"


class Game{
    public:
        Game();
        void Draw();
        void HandleInput();
        void Update();
        void MoAliens();

    private:
        std::vector<Laser> spacelasers;

        

        std::vector<Alien> aliens;
        std::vector<Alien> createAliens();

        Spaceship space;
        int aliendirection = 1;
        
};