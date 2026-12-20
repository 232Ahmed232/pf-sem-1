#include "alienLazer.hpp"

Alienlaser::Alienlaser(Vector2 position)
{
    this->position = position;
    image = LoadTexture("Graphics/AlienLaser_small.png");
    
    
}

void Alienlaser::draw(){
    // DrawRectangle(position.x,position.y,4,15,{173, 216, 230, 100});
    DrawTextureEx(image, position, 0.0f, 0.2f, WHITE);
}

void Alienlaser::update(){
    position.y+=4;
    if(alienAct) {
        if(position.y > GetScreenHeight() - 100 || position.y < 25) {
            alienAct = false;
        }
    }
}

Rectangle Alienlaser::getReact(){
    Rectangle react;
    react.x = position.x;
    react.y = position.y;
    react.height =  15;
    react.width = 4;

    return react;
}