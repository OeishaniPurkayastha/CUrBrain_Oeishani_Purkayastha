#include <stdio.h>

void segregateEvens(int arr[], int n)
{
    int slow = 0;

    for (int fast = 0; fast < n; fast++)
    {
        if (arr[fast] % 2 == 0)
        {
            int temp = arr[slow];
            arr[slow] = arr[fast];
            arr[fast] = temp;

            slow++;
        }
    }
}

int main()
{
    int arr[] = {3, 1, 2, 4, 7, 6};
    int n = 6;

    segregateEvens(arr, n);

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}