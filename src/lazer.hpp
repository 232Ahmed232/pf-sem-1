#pragma once
#include <raylib.h>

class Laser {
    public:
        Laser(Vector2 position);
        // ~Laser();
        void update();
        void draw();
        
        Rectangle getReact();
        bool act;
    
    private:
        Vector2 position;
        Texture2D image;
        
        
       
};




