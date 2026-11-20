#include <iostream>
#include <raylib.h>
#include <math.h>

using namespace std;

typedef struct circle{
    float x;
    float y;
    float r;
    Color c;
}circle;

struct player{
    float x;
    float y;
    float r;
    Color c;
}player;

Vector2 revolveAround(circle center,float t,float speed,float angle){
    float x,y;
    float h = center.x;
    float k = center.y;
    float r = center.r;

    return {
        x = h + r*cos(angle+speed*t),
        y = k + r*sin(angle+speed*t)
    };
}

int main(){

    InitWindow(600,600,"circi");

    circle crc = circle();
    crc.x = GetScreenWidth()/2.0f;
    crc.y = GetScreenHeight()/2.0f;
    crc.r = 60;
    crc.c = WHITE;


    player.x = crc.x-crc.r;
    player.y = crc.y;
    player.r = 10;
    player.c = BLUE;

    float time = 0;
    float speed = 40;
    float ang = 0;

    while(!WindowShouldClose()){//randomly place cirlces on the plane and as the main circle gains radius they start revolving around it
        BeginDrawing();

        ClearBackground(BLACK);

        if (IsKeyDown(KEY_UP)){
            crc.y -= 16 * GetFrameTime();

        }else if(IsKeyDown(KEY_DOWN)){
            crc.y += 16 * GetFrameTime();
        }
        if(true){
            speed += 1 * GetFrameTime();
            ang += 30 * GetFrameTime();
            player.x = revolveAround(crc,1,speed,1).x;
            player.y = revolveAround(crc,1,speed,1).y;
        }

        DrawCircle(crc.x,crc.y,crc.r,crc.c);

        DrawCircle(player.x,player.y,player.r,player.c);

        EndDrawing();
    }
}
