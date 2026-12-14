#pragma once
#include "raylib.h"
class Spaceship{
    public:
        Spaceship();
        // ~Spaceship();
        void Draw();
        void MoLeft();
        void MoRight();

    private:
        Texture2D image;
        Vector2 position;
};