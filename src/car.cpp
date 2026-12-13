#include "car.hpp"
#include "raylib.h"


Car::Car(int x, int y){
    image = LoadTexture("car.png");
    position.x = x;
    position.y = y;
}

Car::~Car(){
    UnloadTexture(image);
}

void Car::Draw()
{
    DrawTextureEx(image, position, 0.0f, 0.2f, WHITE);
}

void Car::update()
{
     if (IsKeyDown(KEY_LEFT) && position.x > 0)
        {

            position.x -= 3;
        }

        if (IsKeyDown(KEY_RIGHT) && position.x < GetScreenWidth())
        {
            position.x += 3;
        }
        if (IsKeyDown(KEY_UP) && position.y>0)
        {
            position.y -= 3;
        }

        if (IsKeyDown(KEY_DOWN) &&  position.y<(GetScreenHeight() - 150))
        {
            position.y += 3;
        }
}