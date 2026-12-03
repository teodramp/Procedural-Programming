#include <stdio.h>
void inputArray(int n,int TAB[]);
void inputNumbers(int *A, int* B);
void performCalculations(int TAB[],int n,int A,int B,int *pl1,int *pl2,int *pl3);
void showResults(int n,int TAB[], int A,int B,int pl1,int pl2, int pl3);
int main(){
    int n;
    printf("Give n: ");
    scanf("%d", &n);
    int TAB[100];
    inputArray(n,TAB);
    int A,B;
    inputNumbers(&A,&B);
    int pl1 =0;
    int pl2 = 0;
    int pl3 = 0;
    performCalculations(TAB,n,A,B,&pl1,&pl2,&pl3);
    showResults(n,TAB,A,B,pl1,pl2,pl3);
    return 0;
}
void inputArray(int n,int TAB[]){
    for (int i=0; i<n; i++){
        printf("Give element [%d]: ", i);
        scanf("%d", &TAB[i]);
    }
}
void inputNumbers(int *A, int *B){
    printf("Give A: ");
    scanf("%d", A);
    printf("Give B: ");
    scanf("%d", B);
}
void performCalculations(int TAB[],int n,int A,int B,int *pl1,int *pl2, int *pl3){
    for (int i=0; i<n; i++){
        if (TAB[i]<=A)
            *pl1 = *pl1+1;
        else if (TAB[i]>=B)
            *pl2 = *pl2+1;
    }
    *pl3 = n - *pl1 - *pl2;
}
void showResults(int n,int TAB[],int A,int B,int pl1,int pl2, int pl3){
    printf("\n----The numbers of the array-----\n");
    for (int i=0; i<n; i++){
        printf("%d ",TAB[i]);
    }
    printf("\nA = %d\nB = %d\n", A, B);
    printf("Numbers smaller or equal to A: %d\n", pl1);
    printf("Numbers bigger or equal to B: %d\n", pl2);
    printf("Numbers bigger than A and smaller than B: %d", pl3);
}
