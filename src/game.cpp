#include "game.hpp"

Game::Game()
{
}

void Game::Draw()
{
    space.Draw();
    alien.Draw();

    for(auto& laser:space.laser){
        laser.draw();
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
}
