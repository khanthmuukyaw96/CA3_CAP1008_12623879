
#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {

    int* result = malloc(numsSize * sizeof(int));

    int prefix = 1;

    // Calculate prefix products
    for (int i = 0; i < numsSize; i++) {
        result[i] = prefix;
        prefix = prefix * nums[i];
    }

    int suffix = 1;

    // Calculate suffix products
    for (int i = numsSize - 1; i >= 0; i--) {
        result[i] = result[i] * suffix;
        suffix = suffix * nums[i];
    }

    *returnSize = numsSize;

    return result;
}
