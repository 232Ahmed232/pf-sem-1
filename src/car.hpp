#pragma once
#include "raylib.h"

class Car{
    private:
        Texture2D image;
        Vector2 position;
    public:
        Car(int x , int y);
        ~Car();
        void Draw();
        void update();
};