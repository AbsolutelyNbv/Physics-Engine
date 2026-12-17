#include <stdlib.h>
#include "../include/utils.h"

int randomNumber(int min, int max){
    return rand() % (max - min + 1) + min;
}