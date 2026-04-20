/* PROGRAM FOR BIT STUFFING AND DESTUFFING */
#include <stdio.h>
#include <stdlib.h>
#define MAXSIZE 100
int main()
{
    char in[MAXSIZE];
    char stuff[MAXSIZE];
    char destuff[MAXSIZE];
    char *p, *q;
    int count = 0;
    printf("Enter the input character string (0's & 1's only):\n");
    scanf("%s", in);
    /* BIT STUFFING */
    p = in;
    q = stuff;

    while (*p != '\0')
    {
        if (*p == '0')
        {
            *q = *p;
            q++;
            p++;
        }
        else
        {
            count = 0;
            while (*p == '1' && count < 5)
            {
                *q = *p;
                q++;
                p++;
                count++;
            }

            if (count == 5)
            {
                *q = '0';  // stuffing 0 after five 1's
                q++;
            }
        }
    }
    *q = '\0';
    printf("\nThe stuffed character string is:\n%s\n", stuff);
    /* BIT DESTUFFING */
    p = stuff;
    q = destuff;

    while (*p != '\0')
    {
        if (*p == '0')
        {
            *q = *p;
            q++;
            p++;
        }
        else
        {
            count = 0;
            while (*p == '1' && count < 5)
            {
                *q = *p;
                q++;
                p++;
                count++;
            }

            if (count == 5)
            {
                p++; // skip stuffed 0
            }
        }
    }
    *q = '\0';
    printf("\nThe destuffed character string is:\n%s\n", destuff);
    return 0;
}