#include <stdlib.h>
#include <string.h>

char* convert(char* s, int numRows) {
    int n = strlen(s);
    if (numRows == 1 || numRows >= n) {
        char* copy = (char*)malloc(n + 1);
        strcpy(copy, s);
        return copy;
    }

    // Count characters per row
    int* start = (int*)calloc(numRows + 1, sizeof(int));
    int row = 0, dir = 1;
    for (int i = 0; i < n; i++) {
        start[row + 1]++;
        if (row == 0) dir = 1;
        else if (row == numRows - 1) dir = -1;
        row += dir;
    }

    // Prefix sums give each row's starting offset in the output
    for (int r = 0; r < numRows; r++) {
        start[r + 1] += start[r];
    }

    // Place each character at the next free slot of its row
    char* res = (char*)malloc(n + 1);
    int* pos = (int*)malloc(numRows * sizeof(int));
    memcpy(pos, start, numRows * sizeof(int));

    row = 0;
    dir = 1;
    for (int i = 0; i < n; i++) {
        res[pos[row]++] = s[i];
        if (row == 0) dir = 1;
        else if (row == numRows - 1) dir = -1;
        row += dir;
    }
    res[n] = '\0';

    free(start);
    free(pos);
    return res;
}