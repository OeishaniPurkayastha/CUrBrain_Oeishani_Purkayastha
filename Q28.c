#include <stdio.h>
#include <string.h>

int isValid(char ch)
{
    return (ch == 'N' || ch == 'S' ||
            ch == 'E' || ch == 'W');
}

int isReturnToBase(char log[])
{
    int left = 0;
    int right = strlen(log) - 1;

    while (left < right)
    {
        // Skip invalid characters on left
        while (left < right && !isValid(log[left]))
        {
            left++;
        }

        // Skip invalid characters on right
        while (left < right && !isValid(log[right]))
        {
            right--;
        }

        // Compare valid directions
        if (log[left] != log[right])
        {
            return 0;
        }

        left++;
        right--;
    }

    return 1;
}

int main()
{
    char log[] = "N- E.. . E, -N";

    if (isReturnToBase(log))
        printf("True");
    else
        printf("False");

    return 0;
}