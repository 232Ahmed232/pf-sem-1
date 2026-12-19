#include "alienLazer.hpp"

Alienlaser::Alienlaser(Vector2 position)
{
    this->position = position;
    
    
}

void Alienlaser::draw(){
    DrawRectangle(position.x,position.y,4,15,{160,62,162,200});
}

void Alienlaser::update(){
    position.y+=5;
}