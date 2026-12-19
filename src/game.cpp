#include "game.hpp"

Game::Game()
{
    this->aliens = createAliens();
    aliendirection = 1;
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
    MoAliens();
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


