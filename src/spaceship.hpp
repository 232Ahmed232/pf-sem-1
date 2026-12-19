#pragma once
#include "raylib.h"
#include "lazer.hpp"
#include "iostream"
#include <vector>

class Spaceship{
    public:
        Spaceship();
        // ~Spaceship();
        void Draw();
        void MoLeft();
        void MoRight();
        void FireLaser();
        Rectangle getReact();

        std::vector<Laser> laser;
        


    private:
        Texture2D image;
        Vector2 position;
        double lastFireTime;

};