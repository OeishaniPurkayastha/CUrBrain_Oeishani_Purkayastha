#include <stdio.h>
#include <string.h>

int validateClickstream(char target[], char stream[])
{
    int i = 0;
    int j = 0;

    while (i < strlen(target) && j < strlen(stream))
    {
        if (target[i] == stream[j])
        {
            i++;
        }

        j++;
    }

    return i == strlen(target);
}

int main()
{
    char target[] = "abc";
    char stream[] = "ahbgdc";

    if (validateClickstream(target, stream))
        printf("True");
    else
        printf("False");

    return 0;
}