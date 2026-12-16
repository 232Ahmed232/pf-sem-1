#pragma once
#include <raylib.h>

class Laser {
    public:
        Laser(Vector2 position);
        // ~Laser();
        void update();
        void draw();
        Rectangle getReact();
    
    private:
        Vector2 position;
        
       
};




