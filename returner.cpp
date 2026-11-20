#include <iostream>`
#include <raylib.h>

using namespace std;

typedef struct character{
    float x;
    float y;
    float r;
    Color c;
};

int main(){
    InitWindow(800,500,"revolver");

    character p = character();
    character t = character();

    p.x = 100;
    p.y = 200;
    p.r = 50;
    p.c = BLUE;

    t.x = p.x;
    t.y = 200;
    t.r = 10;
    t.c = BLUE;


    bool rtarget = true;
    float rInc = 360/50;
    float val = 0;

    while(!WindowShouldClose()){
        cout << val << endl;
        BeginDrawing();
        float offsetTarg = p.x + 400;

        ClearBackground(BLACK);

        if(t.x >= offsetTarg){
            rtarget = false;
        }

        if(IsKeyDown(KEY_B)){
            rtarget = true;
        }

        if(IsKeyDown(KEY_RIGHT)){
            if(rtarget){
                t.x = (p.x + val);
            }
            t.r += rInc * GetFrameTime();
            val += 60 * GetFrameTime();
            p.x += 130 * GetFrameTime();
        }else if(IsKeyDown(KEY_LEFT)){
            if(!rtarget){
               t.x = (p.x + val);
               if(t.x > p.x+40){
                    t.x -= 80 * GetFrameTime();
                    if(t.r >= 10){
                        t.r -= rInc * GetFrameTime();
                    }
                }
            }
            p.x -= 130 * GetFrameTime();
            val -= 60 * GetFrameTime();
        }

        DrawCircle(t.x,t.y,t.r,t.c);
        DrawCircle(p.x,p.y,p.r,p.c);

        EndDrawing();
    }
    return 0;
}
