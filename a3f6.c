#include <stdio.h>

void swap(int *x, int *y);

int main() {
    int A, B, C;

    printf("Dwse treis akeraious: ");
    scanf("%d %d %d", &A, &B, &C);

    if (A > B) swap(&A, &B);
    if (A > C) swap(&A, &C);   // τώρα το A είναι το μικρότερο
    if (B > C) swap(&B, &C);   // τώρα το C είναι το μεγαλύτερο

    printf("%d %d %d\n", A, B, C);
    return 0;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}
