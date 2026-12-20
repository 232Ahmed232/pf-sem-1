#include <raylib.h>
#include "game.hpp"




int main()
{

    InitWindow(800, 800, "Space Inader");
    SetTargetFPS(60);
 
    Texture2D bg = LoadTexture("Graphics/space.png");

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
        DrawTexture(bg,  0, 0, WHITE);
        
        game.Draw();

        EndDrawing();
    }

    UnloadTexture(bg);

    CloseWindow();
    return 0;
}