#include "game.hpp"

Game::Game()
{
    this->aliens = createAliens();
    aliendirection = 1;
    alienlastTimeFired = 0.0;
}

void Game::Draw()
{
    space.Draw();
    
    for(auto& laser:space.laser){
        laser.draw();
    }

    for(auto& alien:aliens){
        alien.Draw();
    }

    for(auto& alienlaser:Alienlasers){
        alienlaser.draw();
    }

    

    

  
    
    
    
}

void Game::HandleInput()
{
    if (IsKeyDown(KEY_LEFT))
    {
        space.MoLeft();
    }
    if (IsKeyDown(KEY_RIGHT))
    {
        space.MoRight();
    }
    if (IsKeyPressed(KEY_SPACE))
    {
        space.FireLaser();
    }
    
    
    
}

void Game::Update()
{
    for(auto& laser:space.laser){
        laser.update();
    }
    for(auto& alienlaser:Alienlasers){
        alienlaser.update();
    }

    DeleteLaser();

    alienShouldLaser();

    MoAliens();

    CheckForCollision();
}


void Game::MoAliens()
{
    
    for(auto& alien:aliens){
        if (alien.position.x + alien.image.width > GetScreenWidth())
        {
            aliendirection = -1;
        }
        if (alien.position.x + alien.image.width < 5)
        {
            aliendirection = 1;
        }
        
        alien.Update(aliendirection);
        
    }

    
}



std::vector<Alien> Game::createAliens()
{
    std::vector<Alien> aliens;
    for (int row = 0; row < 5; row++)
    {
        for (int col = 0; col < 11; col++)
        {
            float x = 80 + col * 55;
            float y = 80 + row * 55;
            
            Vector2 position = {x,y};
            aliens.push_back(Alien(position));
        }
        
    }
    
    return aliens;
}


void Game::alienShouldLaser(){

    double currentTime = GetTime();
    if (currentTime - alienlastTimeFired >= 0.55 && !aliens.empty())
    {
        
    
    
        int random= GetRandomValue(0,aliens.size() -1);
        Alien &ali = aliens[random];
        Alienlasers.push_back(Alienlaser({ali.position.x,ali.position.y}));
        alienlastTimeFired = GetTime();
    }
}

void Game::CheckForCollision()
{
    //SpaceShip Laser Attack To Aliens

    for(auto& spaceshipLaser:space.laser){
        auto it = aliens.begin();
        while (it != aliens.end())
        {
            if (CheckCollisionRecs(it->getReact(),spaceshipLaser.getReact()))
            {
                aliens.erase(it);
                spaceshipLaser.act = false;
                
            }else{
                it++;
            }
            
        }
        
    }
}

void Game::DeleteLaser()
{
    for(auto laser= space.laser.begin() ; laser!=space.laser.end();){
        if (laser->act == false)
        {
            space.laser.erase(laser);
        }else{
            laser++;
        }
        
    }

}
