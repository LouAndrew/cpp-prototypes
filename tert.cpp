#include <iostream>
#include <raylib.h>
#include <sstream>
#include <string>

using namespace std;

int main(){
    InitWindow(600,600,"Concept");
    struct character{
        double x;
        double y;
        double r;
        double v;
        Color c;
    }player;

    player.x = 40;
    player.y = 200;
    player.r = 10;
    player.v = 0;
    player.c = BLUE;

    while(!WindowShouldClose()){
        BeginDrawing();
        ClearBackground(BLANK);


        if(IsKeyUp(KEY_A)){
            //min(400, 30)
            player.x += 15 * GetFrameTime();
            player.v += 5 * GetFrameTime();
        }else{
            if(player.v>0){
                player.v -= 20 * GetFrameTime();
            }
        }

        string str = to_string(player.x-500.2f);
        const char* cstr = str.c_str();

        string str2 = to_string(player.x);
        const char* cstr2 = str2.c_str();

        DrawLine(player.x + 30, player.y - 20, player.x, player.y,RED);
        DrawLine(player.x + 60, player.y + 40, player.x, player.y,RED);


        DrawCircle(player.x+(player.r/2.0f),player.y+(player.r/2.0f),player.r,player.c);

        DrawText(cstr, player.x + 30, player.y - 20, 10, BLUE);


        DrawText(cstr2, player.x + 60, player.y + 40, 10, BLUE);
        EndDrawing();
    }
    return 0;
}
