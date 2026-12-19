#pragma once
#include <raylib.h>

class Alienlaser {
    public:
        Alienlaser(Vector2 position);
        // ~Laser();
        void update();
        void draw();
        Rectangle getReact();
    
    private:
        Vector2 position;
        
       
};




