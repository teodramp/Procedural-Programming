#include <stdio.h>

void to_padded(int n, int L, char s[])
{
    int i;

    s[L] = '\0';
    for (i = L - 1; i >= 0; i--) {
        s[i] = '0' + n % 10;
        n = n / 10;
    }
}

int main(void)
{
    int n, L;
    char s1[80], s2[80];

    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Enter the desired length L: ");
    scanf("%d", &L);

    to_padded(n, L, s1);
    to_padded(n + 1, L, s2);

    printf("Number: %s\n", s1);
    printf("Number: %s\n", s2);

    return 0;
}
