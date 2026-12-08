#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* ans = (int*)malloc(2 * sizeof(int));
    *returnSize = 2;

    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                ans[0] = i;
                ans[1] = j;
                return ans;
            }
        }
    }

    *returnSize = 0;
    return ans;
}

int main() {
    int size = 0;

    // Test 1: Normal case
    int a1[] = {2, 7, 11, 15};
    int* r1 = twoSum(a1, 4, 9, &size);
    printf("Test 1: [%d, %d]\n", r1[0], r1[1]);
    free(r1);

    // Test 2: Edge case (negative + duplicate value)
    int a2[] = {-3, 4, 3, 90};
    int* r2 = twoSum(a2, 4, 0, &size);
    printf("Test 2: [%d, %d]\n", r2[0], r2[1]);
    free(r2);

    return 0;
}
