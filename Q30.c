#include <stdio.h>

void sortedSquares(int nums[], int n, int res[])
{
    int left = 0;
    int right = n - 1;
    int pos = n - 1;

    while (left <= right)
    {
        int left_sq = nums[left] * nums[left];
        int right_sq = nums[right] * nums[right];

        if (left_sq > right_sq)
        {
            res[pos] = left_sq;
            left++;
        }
        else
        {
            res[pos] = right_sq;
            right--;
        }

        pos--;
    }
}

int main()
{
    int nums[] = {-4, -1, 0, 3, 10};
    int n = 5;
    int res[5];

    sortedSquares(nums, n, res);

    for (int i = 0; i < n; i++)
    {
        printf("%d ", res[i]);
    }

    return 0;
}