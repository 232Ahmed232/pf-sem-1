#include "alien.hpp"

Alien::Alien()
{
    image = LoadTexture("Graphics/alien_1.png");
    position.x = 400;
    position.y = 400;
}

void Alien::Draw(){
    DrawTextureEx(image, position, 1, 1, WHITE);
}