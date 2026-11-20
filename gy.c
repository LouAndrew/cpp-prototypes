#include <raylib.h>

int main(){
    InitWindow(300,200,"Title");
    while(!WindowShouldClose()){
        BeginDrawing();
        DrawCircle(GetScreenWidth()/2,GetScreenHeight()/2,50,WHITE);
        DrawLine(GetMousePosition().x,GetMousePosition().y,GetScreenWidth()/2,GetScreenHeight()/2,RED);
        ClearBackground(BLACK);
        EndDrawing();
    }
    return 0;
}
