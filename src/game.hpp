#pragma once
#include "spaceship.hpp"
#include "alien.hpp"
#include "raylib.h"

class Game{
    public:
        Game();
        void Draw();
        void HandleInput();
    private:
        Spaceship space;
        Alien alien;
};