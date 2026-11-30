#include <stdio.h>
void populate_array(int rows, int col, int tab[][col]){
    for (int i=0; i<rows; i++){
        for (int j=0; j<col; j++)
            tab[i][j]=i*col + j;
    }
}
void print_part_of_array(int rows, int col, int tab[][col], int wrows, int wcol){
    for (int i=0; i<wrows; i++){
             printf("row( %d ):: ", i);
        for (int j=0; j<wcol; j++){
                printf("%4d ", tab[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}
void sum_rows (int rows, int col, int tab[][col], int wrows, int wcol, int sum[col]){
    for (int i=0; i<col; i++){
            sum[i]=0;
        if (i<wcol){
        for (int j=0; j<wrows; j++){
                sum[i]+=tab[j][i];
        }
        }
    }
}
int main(){
    int tab1[5][7];
    int tab2[4][5];
    int rows,col;
    int sum1[7];
    int sum2[5];
    printf("Give rows: ");
    scanf("%d", &rows);
    printf("Give columns: ");
    scanf("%d", &col);

    populate_array(5, 7, tab1);
    populate_array(4, 5, tab2);

    print_part_of_array(5, 7, tab1, 5, 7);
    print_part_of_array(4, 5, tab2, 4, 5);
    print_part_of_array(5, 7, tab1, rows, col);
    sum_rows(5,7,tab1,rows, col,sum1);
    sum_rows(4,5,tab2,rows, col,sum2);
    printf("sum(tab1)= ");
    for (int i = 0; i<7; i++){
        printf("%4d", sum1[i]);
    }
    printf("\n\n");
    print_part_of_array(4, 5, tab2, rows, col);
    printf("sum(tab2)= ");
    for (int i = 0; i<5; i++){
        printf("%4d", sum2[i]);
    }
    printf("\n");

   /* for (int i=0; i<rows; i++){
            printf("row( %d )::  ", i);
        for (int j=0; j<col; j++){
            printf("%d ", tab1[i][j]);
        }
    printf("\n");
    }
*/

return 0;
}
