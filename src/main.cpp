#include <raylib.h>
#include "spaceship.hpp"
#include "alien.hpp"

int main()
{

    InitWindow(800, 800, "My First raylib Game");
    SetTargetFPS(120);
 
    

    Spaceship sp;
    Alien al;
    
    // Game Loop
    while (WindowShouldClose() == false)
    {
        

        // 1. Updating Positions And E handling

        
        

        // 2. Drawing
        BeginDrawing();
        ClearBackground(BLACK);
            
        sp.Draw();
        al.Draw();

        EndDrawing();
    }


    CloseWindow();
    return 0;
}