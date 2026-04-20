#include <stdio.h>
#include <string.h>
int main()
{
    int i, j, l;
    int count[50] = {0};
    char str[50];
    printf("Enter the string: ");
    scanf("%s", str);
    printf("\n\tOriginal String is: %s", str);
    printf("\n\n\tEncoded String is: ");
    l = strlen(str);
    for (i = 0; i < l; )
    {
        j = i;
        count[i] = 1;

        while (str[j] == str[j + 1])
        {
            count[i]++;
            j++;
        }

        if (count[i] == 1)
        {
            printf("%c", str[i]);
        }
        else
        {
            printf("%c(%d)", str[i], count[i]);
        }

        i = j + 1;
    }

    return 0;
}