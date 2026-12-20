#include "spaceship.hpp"
#include "lazer.hpp"

Spaceship::Spaceship()
{
    image = LoadTexture("Graphics/spaceship.png");
    position.y = GetScreenHeight() -200;
    position.x = GetScreenWidth() - (image.width*0.5+10);
    lastFireTime = 0.0;
}

void Spaceship::Draw(){
    if (image.id == 0 )
    {
        std::cout<<"Load Failed";
    }
    
    DrawTextureEx(image, position, 0.0f, 0.1f, WHITE);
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
    

    laser.push_back(Laser({position.x + 35,position.y}));
    
    // if (GetTime() - lastFireTime >=0.35)
    // {
       
    
    //     laser.push_back(Laser({position.x + 50 ,position.y}));
    //     //  std::cout<<"Laser shoot" << std::endl;
    //     lastFireTime = GetTime();
    // }

}

Rectangle Spaceship::getReact(){
    return {position.x,position.y,60,20};
}
