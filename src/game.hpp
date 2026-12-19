#pragma once
#include "spaceship.hpp"
#include "alien.hpp"
#include "alienLazer.hpp"
#include "raylib.h"


class Game{
    public:
        Game();
        void Draw();
        void HandleInput();
        void Update();
        void MoAliens();
        void alienShouldLaser();
        void CheckForCollision();
        void DeleteLaser();

    private:
        std::vector<Laser> spacelasers;

        
        float alienlastTimeFired;

        std::vector<Alien> aliens;
        std::vector<Alien> createAliens();

        std::vector<Alienlaser> Alienlasers;


        Spaceship space;
        int aliendirection = 1;
        
};