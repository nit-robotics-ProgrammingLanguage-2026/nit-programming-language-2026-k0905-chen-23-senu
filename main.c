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

    /* 両端の文字を交換し、中央に向かってポインタを進める。 */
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