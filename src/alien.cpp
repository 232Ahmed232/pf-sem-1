#include "alien.hpp"

Alien::Alien(Vector2 position)
{
    this->position = position;
    image = LoadTexture("Graphics/alien_4.png");
    
}

void Alien::Draw(){
    DrawTextureEx(image, position, 1, 1.5, WHITE);
}

void Alien::Update(int direction) {
    position.x += direction;
    
    
}

Rectangle Alien::getReact()
{
    return {
        position.x,
        position.y,
        float(image.width),
        float(image.height)
    };
}
