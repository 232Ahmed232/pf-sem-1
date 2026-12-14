#include "spaceship.hpp"

Spaceship::Spaceship()
{
    image = LoadTexture("Graphics/spaceship.png");
    position.y = GetScreenHeight() - image.height*2;
    position.x = GetScreenWidth() - (image.width+10);
}

void Spaceship::Draw(){
    DrawTextureEx(image, position, 1, 1, WHITE);
}

void Spaceship::MoLeft()
{
    position.x-=2;
    if (position.x < 0)
    {
        position.x = 0;
    }
    
}

void Spaceship::MoRight()
{
    position.x +=2;
    if (position.x > GetScreenWidth()-35)
    {
        position.x = GetScreenWidth()-35;
    }
    
}
