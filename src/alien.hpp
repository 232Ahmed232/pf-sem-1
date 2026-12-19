#pragma once
#include "raylib.h"

class Alien{
    public:
        Alien(Vector2 position);
        void Draw();
        void Update(int direction);
        Rectangle getReact();
        Texture2D image;
        Vector2 position;
    private:
        
};