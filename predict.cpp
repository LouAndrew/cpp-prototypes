#include <iostream>

using namespace std;

typedef struct vector2{
    float x{};
    float y{};
}vector2;

vector2 calcFutureVector(vector2 startv,vector2 endv,float time){
    int xdir{};
    int ydir{};
    float dist_x = (endv.x - startv.x);
    float dist_y = (endv.y - startv.y);

    if(dist_x < 0){
        xdir = -1;
    }else if (dist_x > 0){
        xdir = 1;
    }

    if (dist_y < 0){
        ydir = -1;
    }else if(dist_y > 1){
        ydir = 1;
    }

    if (dist_x*xdir < xdir){
        return {
            endv.x,
            (((time/dist_y*ydir)*100)+(endv.y*ydir))*ydir
        };
    }else if (dist_y*ydir < ydir){
        return {
            (((time/dist_x*xdir)*100)+(endv.x*xdir))*xdir,
            endv.y
        };
    }else if ( dist_x == 0 && dist_y == 0){
        return {
            endv.x,
            endv.y
        };
    }


    return {
        (((time/dist_x*xdir)*100)+(endv.x*xdir))*xdir,
        (((time/dist_y*ydir)*100)+(endv.y*ydir))*ydir
    };
}

float distanceCovered(float time,float speed){
    return time*speed;
}
float timeCovered(float dist,float speed){
    return dist/speed;
}
float speedCovered(float time,float dist){
    return dist/time;
}
float calcNextPos(float dist,float speed, float time){
    return ((time/dist)*100) + dist;
}
float calcRqSpeed(float time,float diff){
    return time*diff;
}
int main(){
    float dist,time,speed;
    cout << "Time covered: " << timeCovered(50,50)<< endl;
    cout << "Distance covered: " << distanceCovered(1,50) << endl;
    cout << "Speed covered: " << speedCovered(1,50) << endl;
    cout << "Next pos: " << calcNextPos(50,50,1) << endl;
    cout << "Required speed: " << calcRqSpeed(0.5,(100-50))<< endl;
    cout << "Future vector pos: " << calcFutureVector({-20,20},{-40,70},1).x << " " << calcFutureVector({-20,20},{-40,70},1).y << endl;
    return 0;
}
