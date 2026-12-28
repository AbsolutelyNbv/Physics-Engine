#include <stdlib.h>
#include "utils.h"
#include "Physics/config.h"
#include <math.h>

int randomNumber(int min, int max){
    return rand() % (max - min + 1) + min;
}

double findMaxDouble(int a, int b){
    if (a > b)
        return a;
    return b;
}

double findMinDouble(int a, int b){
    if (a < b)
        return a;
    return b;
}

double pointsDistance(vector2 position1, vector2 position2){
    return sqrt(pow(findMaxDouble(position1.x, position2.x) - findMinDouble(position1.x, position2.x),2) + pow(findMaxDouble(position1.y, position2.y) - findMinDouble(position1.y, position2.y),2));
}