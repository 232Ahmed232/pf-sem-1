#pragma once
#include <raylib.h>

class Alienlaser {
    public:
        Alienlaser(Vector2 position);
        // ~Laser();
        void update();
        void draw();
        Rectangle getReact();
        bool alienAct = true;
    
    private:
        Vector2 position;
        Texture2D image;
        
        
        
       
};




