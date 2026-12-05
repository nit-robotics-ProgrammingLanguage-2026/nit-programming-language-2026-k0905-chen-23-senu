#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];

    if (scanf("%99s", str) != 1) {
        return 0;
    }

    char *left = str;
    char *right = str + strlen(str) - 1;

    while (left < right) {
        char temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }

    printf("%s", str);
    return 0;
}