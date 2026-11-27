int* plusOne(int* digits, int digitsSize, int* returnSize)
 {
  #include <stdlib.h>
    for (int i = digitsSize - 1; i >= 0; i--) {
        if (digits[i] < 9) {
            digits[i]++;
            *returnSize = digitsSize;
            int* result = (int*)malloc(digitsSize * sizeof(int));
            for (int j = 0; j < digitsSize; j++) {
                result[j] = digits[j];
            }
            return result;
        }
        digits[i] = 0; 
    }

    *returnSize = digitsSize + 1;
    int* result = (int*)calloc(digitsSize + 1, sizeof(int));
    result[0] = 1;
    return result;
 }  
