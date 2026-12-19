#include "lazer.hpp"

Laser::Laser(Vector2 position){
    this->position = position;
    this->act = true;
    this->image = LoadTexture("Graphics/bullet.png");
}

void Laser::draw(){
   
    // DrawRectangle(position.x,position.y,4,15,{243,216,62,200});
    DrawTextureEx(image, position, 0.0f, 0.2f, WHITE);
        
}

void Laser::Unload()
{

}

void Laser::update(){
    position.y-=5;
}

Rectangle Laser::getReact(){
    Rectangle react;
    react.x = position.x;
    react.y = position.y;
    react.height =  15;
    react.width = 4;

    return react;
}