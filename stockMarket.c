#include <stdio.h>
float MAX_FINDER(float A[],int n);
void findinterest(float A[],int n, float B[], float max_stock, int *ni);
void printresults(int s,float max, float A[], int n, float B[], int ni);
void cdsasses(float A[], int n, int R[], float cds_assesment[]);
void high_low(float B[][10], int n, int i, int *bigger, int *smaller);


int main(){
   float stock_prices[10] = {34.5, 22.4, 77.8, 22.1, 10.0, 11.25, 12, 13, 16, 20.5 };
   float deriv_prices[5] = {30.5, 21.4, 89.8, 20.1, 10.0};
   float cds_prices[11] = {38.5, 33.4, 67.8, 12.1, 16.0, 10.25, 11, 23, 36, 10.1 ,30.4};
   int risk[11] = {90,10,20,30,50,60,30,30,30,10,10};
   float cds_assesment[11];

   float deriv_day_data[5][10] = {
                {30.5,25,22,32.3,30.5,32.6,38.9,40,22,30.5},
                {22.5,21.4,14,40.3,22.5,12.6,38.9,40,39,21.4},
                {30.5,25,22,89.8,34.5,89.8,38.9,40,30,89.8},
                {20.2,35,20.1,12.3,20.1,32.6,38.9,40,22,20.1},
                {45.5,10.0,22,10.0,14.5,23.6,48.9,8,10.0,10.0}
   };


   float interesting_stock[10];
   int ni_stock;
   float interesting_cds[11];
   int ni_cds;

   int i;
   float max_stock, max_deriv, max_cds;


   /* Calculating Max Values */
   max_stock = MAX_FINDER(stock_prices,10);

   max_deriv = MAX_FINDER(deriv_prices,5);

   max_cds = MAX_FINDER(cds_prices,11);

   /* Finding Interesting Values */
   findinterest(stock_prices,10, interesting_stock,max_stock,&ni_stock);
   findinterest(cds_prices,11, interesting_cds,max_cds,&ni_cds);

   /* Printing */
printresults(1, max_stock, stock_prices, 10, interesting_stock, ni_stock);
printresults(2, max_deriv, deriv_prices, 5, NULL, 0);
printresults(3, max_cds, cds_prices, 11, interesting_cds, ni_cds);

cdsasses(cds_prices, 11, risk, cds_assesment);
printf("CDS assesment\n");
for (int i=0; i<11; i++)
    printf("CDS assesment: cds %4.2f Risk %d Value %4.2f\n", cds_prices[i],risk[i],cds_assesment[i]);
int bigger=0;
int smaller=0;
printf("------------------------------\nDerivative Low High\n");
for (int i=0; i<5; i++){
    high_low(deriv_day_data, 5, i, &bigger, &smaller);
    printf("Derivative %d, high %d / low %d values.\n", i, bigger, smaller);
}

   return 0;
}

float MAX_FINDER(float A[],int n){
    float max;
    max = A[0];
   for(int i=1;i<n;i++)
     if (A[i] > max) {max = A[i];}
    return max;
}

void findinterest(float A[],int n, float B[], float max_stock, int *ni){
*ni=0;
   for(int i=0;i<n;i++)
      if (A[i] > max_stock / 2)
          {B[(*ni)++] = A[i];}
}

void printresults(int s,float max, float A[], int n, float B[], int ni){
    if (s==1){
     printf("Stock Prices.\n");
    }else if (s==2){
    printf("Derivative Prices.\n");

    }else{
    printf("CDS Prices.\n");
    }

   for(int i=0;i<30;i++) printf("-");
   printf("\n");

   printf("Max Price:: %4.2f \n",max);
    for(int i=0;i<n;i++)
      printf("%s(%3.2f) ",(max == A[i] ? "-Max-" : ""),A[i]);
   printf("\n");

   if (s==1 || s==3){
        if (s==1){
        printf("Interesting Stock Prices:");
        }else if (s==3){
        printf("Interesting CDS Prices:");
        }
   for(int i=0;i<ni;i++) printf("[%4.2f] ",B[i]);
   printf("\n");
   }
   for(int i=0;i<10;i++) printf("-");
   printf("\n");
}

void cdsasses(float A[], int n, int R[], float cds_assesment[]){
    for (int i=0; i<n; i++){
        if (A[i]<20 && R[i]<50)
            cds_assesment[i]=20;
        else if (A[i]>=20 && R[i]<80)
            cds_assesment[i]= 10+(A[i]*R[i])/100;
        else
            cds_assesment[i]= 100+(A[i]*R[i])/100;
    }
}
void high_low(float B[][10], int n, int i, int *bigger, int *smaller){
*bigger=0;
*smaller=0;
for (int j=0; j<(9); j++){
    if (B[i][j]>B[i][9])
        (*bigger)++;
    else if (B[i][j]<B[i][9])
        (*smaller)++;
}
}
