#include <stdio.h>

int maxProfit(int *prices, int pricesSize)
{
    int minPrice = prices[0];
    int profit = 0;

    for (int i = 1; i < pricesSize; i++)
    {
        if (prices[i] < minPrice)
        {
            minPrice = prices[i];
        }

        if (prices[i] - minPrice > profit)
        {
            profit = prices[i] - minPrice;
        }
    }

    return profit;
}

int main()
{
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 2};

    printf("Test Case 1: %d\n", maxProfit(prices1, 6));

    printf("Test Case 2: %d\n", maxProfit(prices2, 5));

    return 0;
}