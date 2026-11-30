/* 
#include <stdio.h>
void calculateSales(int prices[5], int sales[4][5], int salesPerson(4));
void calculateProductSales(int sales[4],[5], ProductSale(5));
void MaxArray(int a, int size, int *max, int *pos);
void PrintArray(int a[], int size);
int main()
{
    int prices[5]={250,150,320,210,920};
    int sales[4][5]={10,4,5,6,7},{7,0,12,1,3},{4,19,5,0,8},{3,2,1,5,6};
    printf("Hello, World!");
    int salesPerson(4);
    int ProductSale(5);
    calculateSales(prices, sales, salesPerson);
    printf("SalesMan - Sales\n");
    MaxArray(salesPerson, 4, &bestSalesman,&bestSalesmanpos)
    printf("best sales man was %d with %d sales\n",bestSalesman, bestSalesmanpos);
    calculateProductSales(sales, ProductSale);
    printf("Product Items\n");
    PrintArray(ProductSale,5);
    MaxArray(ProductSale,5,& bestProduct, &bestProductItems);
    printf("best product was %d with %d items\n", bestProduct, bestProductItems);
    
return 0
}
void calculateSales(int prices[5], int sales[4],[5], int salesPerson(4){
 int i,j;
 for (i=0; i< 4; i++){
     salesPerson[i]=0;
     for (j=0; j<5, j++){
         salesPerson[i]+=sales[i][j]*price[j];
     }
 }
}
void calculateProductSales(int sales[4],[5], ProductSale(5)){
int i,j;
for (i=0; i<5; i++){
    ProductSale(i)=0;
    for (j=0; j<4; j++)
    ProductSale(i)+=sales[j][i];
}

}
void MaxArray(int a, int size, int *max, int *pos){
    int i;
    *max=a[0];
    *pos=0;
    for (i=0; i <size, i++){
        if (a[i]>*max){
            *max = a[i];
            *pos = i;
        }
    }
}
void PrintArray(int a[], int size){
    int i;
    for (i=0; i < size, i++)
        printf("%d %d \n",i, a[i]);
}
*/
#include <stdio.h>

void calculateSales(int prices[5], int sales[4][5], int salesPerson[4]);
void calculateProductSales(int sales[4][5], int productSale[5]);
void maxArray(int a[], int size, int *max, int *pos);
void printArray(int a[], int size);

int main()
{
    int prices[5] = {250, 150, 320, 210, 920};
    int sales[4][5] = {{10, 4, 5, 6, 7},
                       {7, 0, 12, 1, 3},
                       {4, 19, 5, 0, 8},
                       {3, 2, 1, 5, 6}};
    int salesPerson[4];
    int productSale[5];
    int bestSalesman, bestSalesmanSales;
    int bestProduct, bestProductItems;

    calculateSales(prices, sales, salesPerson);
    printf("SalesMan-Sales\n");
    printArray(salesPerson, 4);
    maxArray(salesPerson, 4, &bestSalesmanSales, &bestSalesman);
    printf("Best SalesMan was %d with %d sales\n", bestSalesman, bestSalesmanSales);

    calculateProductSales(sales, productSale);
    printf("Product-Items\n");
    printArray(productSale, 5);
    maxArray(productSale, 5, &bestProductItems, &bestProduct);
    printf("Best Product was %d with %d items\n", bestProduct, bestProductItems);

    return 0;
}

void calculateSales(int prices[5], int sales[4][5], int salesPerson[4])
{
    int i, j;

    for (i = 0; i < 4; i++) {
        salesPerson[i] = 0;
        for (j = 0; j < 5; j++) {
            salesPerson[i] += sales[i][j] * prices[j];
        }
    }
}

void calculateProductSales(int sales[4][5], int productSale[5])
{
    int i, j;

    for (j = 0; j < 5; j++) {
        productSale[j] = 0;
        for (i = 0; i < 4; i++) {
            productSale[j] += sales[i][j];
        }
    }
}

void maxArray(int a[], int size, int *max, int *pos)
{
    int i;

    *max = a[0];
    *pos = 0;
    for (i = 1; i < size; i++) {
        if (a[i] > *max) {
            *max = a[i];
            *pos = i;
        }
    }
}

void printArray(int a[], int size)
{
    int i;

    for (i = 0; i < size; i++) {
        printf(" %d %d\n", i, a[i]);
    }
}
