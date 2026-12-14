#include "game.hpp"

Game::Game()
{
}

void Game::Draw()
{
    space.Draw();
    alien.Draw();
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
    
    
}
