#include <limits.h>

int myAtoi(char* s) {
    int i = 0;

    // 1. Skip leading whitespace
    while (s[i] == ' ') i++;

    // 2. Read optional sign
    int sign = 1;
    if (s[i] == '-') {
        sign = -1;
        i++;
    } else if (s[i] == '+') {
        i++;
    }

    // 3. Read digits, clamping before overflow can happen
    int result = 0;
    while (s[i] >= '0' && s[i] <= '9') {
        int digit = s[i] - '0';

        if (result > INT_MAX / 10 ||
            (result == INT_MAX / 10 && digit > INT_MAX % 10)) {
            return sign == 1 ? INT_MAX : INT_MIN;
        }

        result = result * 10 + digit;
        i++;
    }

    return result * sign;
}