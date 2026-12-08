#include <stdio.h>

int maxProfit(int* prices, int pricesSize) {
    int minPrice = prices[0];
    int maxProfit = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else if (prices[i] - minPrice > maxProfit) {
            maxProfit = prices[i] - minPrice;
        }
    }
    return maxProfit;
}

int main() {
    int p1[] = {7, 1, 5, 3, 6, 4};
    int p2[] = {7, 6, 4, 3, 1};
    printf("Test 1: %d\n", maxProfit(p1, 6));
    printf("Test 2: %d\n", maxProfit(p2, 5));
    return 0;
}
