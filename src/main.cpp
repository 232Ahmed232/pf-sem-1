#include <raylib.h>
#include "game.hpp"




int main()
{

    InitWindow(800, 800, "My First raylib Game");
    SetTargetFPS(120);
 
    

    Game game;
    
    
    // Game Loop
    while (WindowShouldClose() == false)
    {
        

        // 1. Updating Positions And E handling

        
        game.HandleInput();

        game.Update();

        // 2. Drawing
        BeginDrawing();
        ClearBackground(BLACK);
        
        game.Draw();

        EndDrawing();
    }


    CloseWindow();
    return 0;
}