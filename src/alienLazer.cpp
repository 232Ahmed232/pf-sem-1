#include "alienLazer.hpp"

Alienlaser::Alienlaser(Vector2 position)
{
    this->position = position;
    this->image = LoadTexture("Graphics/AlienLaser.png");
    
    
}

void Alienlaser::draw(){
    // DrawRectangle(position.x,position.y,4,15,{173, 216, 230, 100});
    DrawTextureEx(image, position, 0.0f, 0.05f, WHITE);
}

void Alienlaser::update(){
    position.y+=4;
}

Rectangle Alienlaser::getReact(){
    Rectangle react;
    react.x = position.x;
    react.y = position.y;
    react.height =  15;
    react.width = 4;

    return react;
}