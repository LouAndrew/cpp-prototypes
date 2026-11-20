#include <raylib.h>
#include <array>
#include <iostream>

using namespace std;

int main(){

    InitWindow(500, 500,"Magnet");
    array<Rectangle,5> balls;
    array<Vector2, 5> offsets;
    array<Vector2, 5> currOffsets;

    struct player {
        float x{};
        float y{};
        float w{};
        float rota{};
        float h{};
        Color c{};
    }player;

    struct circle{
        float x{};
        float y{};
        float r{};
        Color c{};
    }circle;

    player.x = GetScreenWidth()/2.0f;
    player.y = GetScreenHeight()/2.0f;
    player.w = 25;
    player.h = 25;
    player.c = YELLOW;


    circle.c = GREEN;

    float xpos = 50;
    float plRef = {};

    for(int i = 0;i<balls.size();i++){
        balls[i] = {xpos,150,25,25};
        offsets[i] = {
            player.x-xpos,
            player.y-150
        };
        xpos += 30;
    }

    Vector2 plOrigin = {
        player.x+(player.w/2.0f),
        player.y+(player.h/2.0f)
    };

    while(!WindowShouldClose()){
        BeginDrawing();

        ClearBackground(BLUE);

        if(IsKeyDown(KEY_R)){
            circle.r += 40 * GetFrameTime();
        }else if(IsKeyDown(KEY_T)){
            circle.r -= 40 * GetFrameTime();
        }

        if(IsKeyDown(KEY_B)){
            player.rota += 40 * GetFrameTime();
        }

        if(IsKeyDown(KEY_UP)){
            player.y += 40 * GetFrameTime();
        }else if(IsKeyDown(KEY_DOWN)){
            player.y -= 40 * GetFrameTime();
        }

        circle.x = player.x + (player.w/2.0f);
        circle.y = player.y + (player.h/2.0f);

        if(IsKeyDown(KEY_RIGHT)){
            player.x += 40 * GetFrameTime();
        }else if(IsKeyDown(KEY_LEFT)){
            player.x -= 40 * GetFrameTime();
        }


        for(int i = 0; i < currOffsets.size(); i++){
            currOffsets[i].x = player.x - offsets[i].x;
            currOffsets[i].y = player.y - offsets[i].y;
        }
        /*for(int i = 0;i<offsets.size();i++){
            //offsets[i].x
        }*/


        for(int i = 0;i < balls.size(); i++){
            if(CheckCollisionCircleRec({circle.x,circle.y},circle.r,balls[i])){
                balls[i].x = currOffsets[i].x;
                balls[i].y = currOffsets[i].y;
            }
        }
        DrawCircle(circle.x,circle.y, circle.r, circle.c);
        DrawRectanglePro({player.x,player.y,player.w,player.h},{},player.rota,player.c);
        for(Rectangle rect : balls){
            DrawRectangleRec(rect, BLACK);
        }

        EndDrawing();
    }
    return 0;
}
