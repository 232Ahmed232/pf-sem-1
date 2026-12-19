#include "game.hpp"

Game::Game()
{
    this->aliens = createAliens();
    aliendirection = 1;
    alienlastTimeFired = 0.0;
    run = true;
}

void Game::Draw()
{
    space.Draw();

    DrawText(TextFormat("%i",Life), 190,20,60,WHITE);
    DrawText("Lifes:", 20,20,60,WHITE);

    if (Life == 0 )
    {
        DrawText("Game Lost",400,400,80,WHITE);
    }
    if (aliens.empty())
    {
        DrawText("Game Won",400,400,80,WHITE);
    }
    
    
    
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
    if (run)
    {
        /* code */
    
    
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
    
    
    
}

void Game::Update()
{
    if (run)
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
}


void Game::MoAliens()
{
    
    for(auto& alien:aliens){
        if (alien.position.x + 50 > GetScreenWidth())
        {
            aliendirection = -1;
        }
        if (alien.position.x + 10 < 5)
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
    if (currentTime - alienlastTimeFired >= 0.75 && !aliens.empty())
    {
        
    

        int random = GetRandomValue(0,aliens.size() -1);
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

    //Alien Laser on space ship

    for(auto& alienLaserAttack:Alienlasers){
        if (CheckCollisionRecs(alienLaserAttack.getReact(),space.getReact()))
        {
            alienLaserAttack.alienAct=false;
            Life--;
            if (Life==0)
            {
                GameDone();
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

    for(auto laser= Alienlasers.begin() ; laser!=Alienlasers.end();){
        if (laser->alienAct == false)
        {
            Alienlasers.erase(laser);
        }else{
            laser++;
        }
        
    }

}

void Game::GameDone()
{
    run = false;
}
