#include <stdio.h>
#include <math.h>

int main()
{
    int p, q, n, phi, d, e, i;
    int CT = 1, PT;
    printf("\nEnter First Prime no: ");
    scanf("%d", &p);
    printf("\nEnter Second Prime no: ");
    scanf("%d", &q);
    n = p * q;
    phi = (p - 1) * (q - 1);
    printf("\nChoose e such that it is relatively prime to %d: ", phi);
    scanf("%d", &e);
    // Find d such that (d * e) % phi = 1
    for (d = 1; d < phi; d++)
    {
        if ((d * e) % phi == 1)
            break;
    }
    printf("\nEnter the plain text (number): ");
    scanf("%d", &PT);
    // Encryption: CT = (PT^e) % n
    CT = 1;
    for (i = 0; i < e; i++)
    {
        CT = (CT * PT) % n;
    }
    printf("\nAfter Encryption: %d", CT);
    // Decryption: PT = (CT^d) % n
    PT = 1;
    for (i = 0; i < d; i++)
    {
        PT = (PT * CT) % n;
    }
    printf("\nAfter Decryption: %d\n", PT);
    return 0;
}