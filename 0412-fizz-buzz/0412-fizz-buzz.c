#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;
    char** answer = (char**)malloc(n * sizeof(char*));

    for (int i = 1; i <= n; i++) {
        // 9 bytes: "FizzBuzz" (8 chars) + null terminator
        // For numbers, n <= 10^4 so at most 5 digits + null fits too
        answer[i - 1] = (char*)malloc(9 * sizeof(char));

        if (i % 15 == 0) {
            strcpy(answer[i - 1], "FizzBuzz");
        } else if (i % 3 == 0) {
            strcpy(answer[i - 1], "Fizz");
        } else if (i % 5 == 0) {
            strcpy(answer[i - 1], "Buzz");
        } else {
            sprintf(answer[i - 1], "%d", i);
        }
    }

    return answer;
}