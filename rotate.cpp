#include <raylib.h>
#include <array>
#include <iostream>
#include <cmath>

using namespace std;

typedef struct character{
    float x;
    float y;
    float w;
    float h;
    float r;
    Color c;
}character;

character pl = character();
character ok = character();

float rt = 0;

void draw(){
    DrawRectanglePro({ok.x,ok.y,ok.w,ok.h},{ok.w/2.0f,ok.h/2.0f},ok.r,ok.c);
    DrawRectanglePro({pl.x,pl.y,pl.w,pl.h},{pl.w/2.0f,pl.h/2.0f},pl.r,pl.c);
}
float diffs(float *rt){
    array<float,5> rotations = {0,90,180,270,360};
    for(float rotas : rotations){
        float diff = fmod(rotas - *rt, 360.0f);
        return diff;
    }
}
void rotateBod(float *rota,float *rotation){
    array<float,5> rotations = {0,90,180,270,360};
        // get raw difference
        float diff = diffs(rota);

        // normalize to -180 to 180 (shortest path)

        if (diff > 180.0f)  diff -= 360.0f;
        if (diff < -180.0f) diff += 360.0f;

        cout << *rota << endl;
        // snap if close enough
        for(float rotas : rotations){
            if (abs(diff) < 1.0f and abs(diff) > 1.0f) {
                cout <<"esadfvads" <<endl;
                *rotation = rotas;
                return;
            }
        }

        float step = 200.0f * GetFrameTime();
        step = min(step, abs(diff));  // never overshoot

        *rotation += (diff > 0) ? step : -step;
        // keep rotation in 0-360 range
        if (*rotation >= 360.0f) *rotation -= 360.0f;
        if (*rotation < 0.0f)    *rotation += 360.0f;
}
int main(){

    InitWindow(600,600,"rotate");
    pl.x = 300;
    pl.y = 300;
    pl.w = 20;
    pl.h = 20;
    pl.r = 0;
    pl.c = BLUE;

    ok.x = 300;
    ok.y = 300;
    ok.w = 60;
    ok.h = 60;
    ok.r = 0;
    ok.c = PURPLE;

    while(!WindowShouldClose()){
        BeginDrawing();

        ClearBackground(BLACK);
        if(IsKeyDown(KEY_R)){
            rt += 10 * GetFrameTime();
        }
        rotateBod(&rt,&ok.r);
        draw();
        EndDrawing();
    }
    return 0;
}
