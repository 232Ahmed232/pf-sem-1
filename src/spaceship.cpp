#include "spaceship.hpp"
#include "lazer.hpp"

Spaceship::Spaceship()
{
    image = LoadTexture("Graphics/spaceship.png");
    position.y = GetScreenHeight() - image.height*2;
    position.x = GetScreenWidth() - (image.width+10);
    lastFireTime = 0.0;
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

void Spaceship::FireLaser()
{
    

    laser.push_back(Laser({position.x + 15,position.y}));
    
    // if (GetTime() - lastFireTime >=0.35)
    // {
       
    
    //     laser.push_back(Laser({position.x + 50 ,position.y}));
    //     //  std::cout<<"Laser shoot" << std::endl;
    //     lastFireTime = GetTime();
    // }

}

Rectangle Spaceship::getReact(){
    return {position.x,position.y,float(image.width),float(image.height)};
}
