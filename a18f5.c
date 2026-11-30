#include <stdio.h>
#include <stdlib.h>
void fillarray(int A[12][30]);
void findermax(int *p, int A[12][30]);
void maxday(int A[12][30], int max,int maxdays[12]);
int main(){
int temp;
int max;
int maxdays[12];
int Consumption[12][30];
fillarray(Consumption);
findermax(&max, Consumption);
printf("\nmax %d\n", max);
maxday(Consumption,max,maxdays);
for (int i=0; i<=11; i++){
    if (maxdays[i]!=0)
    printf("%d %d\n", i+1, maxdays[i]);
}
return 0;
}

void fillarray(int A[12][30]){
srand(20);
for (int i=0; i<=11; i++){
    for (int j=0; j<=29; j++){
        A[i][j]= rand()%24;
        printf("%d ", A[i][j]);
    }
}
}
void findermax(int *p,int A[12][30]){
int i,j=0;
*p=A[0][0];
for (i=0; i<=11; i++){
    for (j=0; j<=29; j++){
        if (A[i][j]>*p)
            *p=A[i][j];
    }
}
}
void maxday(int A[12][30],int max,int maxdays[12]){
for (int i=0; i<=11; i++){
        maxdays[i]=0;
        int temp=0;
    for (int j=0; j<=29; j++){
        if (A[i][j]==max){
            temp=j+1;
        }
    }
    if (temp!=0)
        maxdays[i]=temp;
}
}
