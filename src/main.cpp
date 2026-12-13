#include <raylib.h>
#include "car.hpp"

int main()
{

    InitWindow(800, 800, "My First raylib Game");
    SetTargetFPS(120);
 
    

    Car p1(400,400);
    Car p2(300,300);
    // Game Loop
    while (WindowShouldClose() == false)
    {
        

        // 1. Updating Positions And E handling

        p1.update();
        

        // 2. Drawing
        BeginDrawing();
        ClearBackground(WHITE);
        p1.Draw();
        p2.Draw();        
        

        EndDrawing();
    }


    CloseWindow();
    return 0;
}