char* addStrings(char* num1, char* num2) {
    int len1 = strlen(num1);
    int len2 = strlen(num2);
    int maxLen = (len1 > len2 ? len1 : len2) + 1;   // +1 for a possible final carry

    char* result = (char*)malloc(maxLen + 1);       // +1 for '\0'
    result[maxLen] = '\0';

    int i = len1 - 1, j = len2 - 1, k = maxLen - 1;
    int carry = 0;

    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;
        if (i >= 0) sum += num1[i--] - '0';
        if (j >= 0) sum += num2[j--] - '0';

        result[k--] = (sum % 10) + '0';
        carry = sum / 10;
    }

    // k + 1 is where the digits start (it skips the unused leading slot)
    return result + k + 1;
}