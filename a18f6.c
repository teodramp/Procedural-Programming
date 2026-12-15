#include <stdio.h>
#include <stdlib.h>

#define R 30
#define C 3
void populate(float B[][C], int seed, int Row, int Col);
void printTab_2d(float B[][C], int Row, int Col);
void FindStudents(float B[][C], int Row, int Col, int *plp,float *pp,int *plk,float *pk);
int main(){
    float B[R][C];
    int seed, plp, plk;
    float pp,pk;
    printf("Give seed:");
    scanf("%d", &seed);
    populate(B,seed,R,C);
    printTab_2d(B,R,C);
    FindStudents(B, R,C,&plp,&pp,&plk,&pk);
    printf("Succeed: %d, %.1f%%\n", plp, pp);
    printf("Fail: %d, %.1f%%", plk, pk);
return 0;
}
void populate(float B[][C], int seed, int Row, int Col){
srand(seed);
for (int i=0; i<Row; i++){
    for (int j=0; j<Col; j++){
        B[i][j]=rand()% 21;
    }
}
}
void printTab_2d(float B[][C], int Row, int Col){
    for (int i=0; i<Row; i++){
        for (int j=0; j<Col; j++){
            printf("%4.0f ",B[i][j]);
        }
        printf("\n");
    }
}
void FindStudents(float B[][C], int Row, int Col, int *plp,float *pp,int *plk,float *pk){
    *plp = 0;
    *plk = 0;
     for (int i=0; i<Row; i++){
            float sum = 0;
        for (int j=0; j<Col; j++){
            sum += B[i][j];
        }
        if (sum/3 < 9.5)
            (*plk)++;
        else if (sum/3 > 18.5)
            (*plp)++;
    }
    *pp = (((float)*plp)/30)*100;
    *pk = (((float)*plk)/30)*100;
}
