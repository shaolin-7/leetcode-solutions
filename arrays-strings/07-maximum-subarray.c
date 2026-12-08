#include <stdio.h>

int maxSubArray(int* nums, int numsSize) {
    int currSum = nums[0];
    int maxSum = nums[0];

    for (int i = 1; i < numsSize; i++) {
        if (currSum + nums[i] > nums[i]) {
            currSum = currSum + nums[i];
        } else {
            currSum = nums[i];
        }
        if (currSum > maxSum) {
            maxSum = currSum;
        }
    }
    return maxSum;
}

int main() {
    int a1[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int a2[] = {5, 4, -1, 7, 8};
    printf("Test 1: %d\n", maxSubArray(a1, 9));
    printf("Test 2: %d\n", maxSubArray(a2, 5));
    return 0;
}
