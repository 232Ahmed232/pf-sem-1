#pragma once
#include "raylib.h"

class Alien{
    public:
        Alien();
        void Draw();
    private:
        Texture2D image;
        Vector2 position;
};