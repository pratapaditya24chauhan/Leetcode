#include <stdlib.h>
#include <string.h>

char* countAndSay(int n) {
    char* cur = (char*)malloc(5000);
    char* next = (char*)malloc(5000);
    strcpy(cur, "1");

    for (int term = 2; term <= n; term++) {
        int len = strlen(cur);
        int pos = 0;
        int i = 0;

        while (i < len) {
            char digit = cur[i];
            int count = 0;

            // Count the run of identical digits
            while (i < len && cur[i] == digit) {
                count++;
                i++;
            }

            // Write count, then the digit (count is at most 3 here, so one char suffices)
            pos += sprintf(next + pos, "%d", count);
            next[pos++] = digit;
        }
        next[pos] = '\0';

        // Swap buffers
        char* tmp = cur;
        cur = next;
        next = tmp;
    }

    free(next);
    return cur;
}