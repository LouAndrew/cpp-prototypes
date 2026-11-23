#include <iostream>
#include <raylib.h>
#include <vector>
#include <array>

using namespace std;

typedef struct bull{
    float x;
    float y;
    float w;
    float h;
    Color c;
}bull;

struct chara{
    float x;
    float y;
    float w;
    float h;
    Color c;
}chara;


void drawChara(){
    DrawRectangleRec({chara.x,chara.y,chara.w,chara.h},chara.c);
}



vector<bull> bullets;

void createBull(int pos,Vector2 charaPos){
    float pos_x = charaPos.x + 20;
    array <float, 3> yposes = {charaPos.y+40,charaPos.y+10,charaPos.y-20};
    float pos_y = yposes[pos];
    bull bs = {pos_x,pos_y,10,5,WHITE};
    bullets.push_back(bs);
}

void drawBulls(){
    for(bull bu : bullets){
        DrawRectangleRec({bu.x,bu.y,bu.w,bu.h},bu.c);
    }
}

void update(){
    if(bullets.size() > 0){
        for(bull &bu : bullets){
            bu.x += 130 * GetFrameTime();
        }
    }
}
int main(){
    InitWindow(500,700,"shoots");

    chara.x = 200;
    chara.y = 200;
    chara.w = 15;
    chara.h = 15;
    chara.c = WHITE;
    int it = 0;
    while(!WindowShouldClose()){
        BeginDrawing();
        ClearBackground(BLACK);

        update();
        drawChara();
        drawBulls();
        if (IsKeyDown(KEY_B)){
            createBull(it,{chara.x,chara.y});
        }
        if (IsKeyDown(KEY_A)){
            it += 1;
            if(it >= 3){
                it = 0;
            }
        }
        EndDrawing();
    }
    return 0;
}
