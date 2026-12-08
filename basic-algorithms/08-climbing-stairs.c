#include <stdio.h>

int climbStairs(int n) {
    if (n <= 2) return n;
    int prev2 = 1;
    int prev1 = 2;
    int curr = 0;

    for (int i = 3; i <= n; i++) {
        curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}

int main() {
    printf("Test 1 (n=2): %d\n", climbStairs(2));
    printf("Test 2 (n=3): %d\n", climbStairs(3));
    printf("Test 3 (n=5): %d\n", climbStairs(5));
    return 0;
}
