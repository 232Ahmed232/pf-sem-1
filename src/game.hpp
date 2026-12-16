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

    private:
        std::vector<Laser> spacelasers;

        Spaceship space;
        Alien alien;
};