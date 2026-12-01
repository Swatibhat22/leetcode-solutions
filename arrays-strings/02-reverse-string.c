#include <stdio.h>
#include <string.h>

void reverseString(char *s, int sSize)
{
    int i = 0, j = sSize - 1;
    char temp;

    while (i < j)
    {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;

        i++;
        j--;
    }
}

int main()
{
    char s1[] = "hello";
    reverseString(s1, strlen(s1));
    printf("Test Case 1: %s\n", s1);

    char s2[] = "H";
    reverseString(s2, strlen(s2));
    printf("Test Case 2: %s\n", s2);

    return 0;
}