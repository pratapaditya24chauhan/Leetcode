#include <stdlib.h>
#include <math.h>


int* constructRectangle(int area, int* returnSize) {
    *returnSize = 2;
    int* result = (int*)malloc(2 * sizeof(int));

    int w = (int)sqrt(area);
    while (area % w != 0) {
        w--;
    }

    result[0] = area / w;  
    result[1] = w;         

    return result;
}