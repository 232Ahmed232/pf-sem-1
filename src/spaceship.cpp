#include "spaceship.hpp"

Spaceship::Spaceship()
{
    image = LoadTexture("Graphics/spaceship.png");
    position.y = GetScreenHeight() - image.height;
    position.x = GetScreenWidth() - (image.width+10);
}

void Spaceship::Draw(){
    DrawTextureEx(image, position, 1, 1, WHITE);
}