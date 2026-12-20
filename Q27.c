#include <stdio.h>

int hasBookPair(int prices[], int n, int budget)
{
    int left = 0;
    int right = n - 1;

    while (left < right)
    {
        int current_sum = prices[left] + prices[right];

        if (current_sum == budget)
        {
            return 1;
        }
        else if (current_sum < budget)
        {
            left++;
        }
        else
        {
            right--;
        }
    }

    return 0;
}

int main()
{
    int prices[] = {5, 10, 15, 20, 25};
    int n = 5;
    int budget = 35;

    if (hasBookPair(prices, n, budget))
        printf("True");
    else
        printf("False");

    return 0;
}