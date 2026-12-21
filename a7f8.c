#include <stdio.h>
#include <string.h>

 struct amaxi{
        int id;
        char brand[20];
        int cubes;
        char name[20];
        int days;
        float price;
    };

int main(){
    int pl;
   printf("Dose ton arithmo ton enoikiaseon: ");
   scanf("%d", &pl);
   printf("\n");
    struct amaxi registers[pl];
   for (int i=0; i<pl; i++){
    printf("Dose ta stoixeia tis enoikiasis %d\n", i);
    registers[i].id=i;
    printf("Dose marka: ");
    scanf(" %19[^\n]", registers[i].brand);   // allagi: diavazei kai kena (Alfa Romeo)
    printf("Dose kyvika: ");
    scanf("%d", &registers[i].cubes);
    printf("Dose onoma pelati: ");
    scanf(" %19[^\n]", registers[i].name);    // allagi
    printf("Dose imeres enoikiasis: ");
    scanf("%d", &registers[i].days);
    printf("Dose timi ana imera: ");
    scanf("%f",&registers[i].price);
    printf("\n");
   }
   float fp[pl];
   printf("\n%-8s%-21s%-11s%-6s%-6s%-7s%-7s\n", "Number","Name","Type","CC","Days","Price","Total");   // allagi: platos stilon
   printf("-------------------------------------------------------------------------\n");
   float max=0;
   int idmax=0;                               // allagi: arxiki timi
   for (int i=0; i<pl; i++){
        fp[i]= registers[i].days*registers[i].price;
        if (fp[i]> max){
            max = fp[i];
            idmax=registers[i].id;
        }
printf("%-8d%-21s%-11s%-6d%-6d%-7.2f%-7.2f\n", registers[i].id, registers[i].name, registers[i].brand, registers[i].cubes,registers[i].days, registers[i].price, fp[i]);   // allagi: platos stilon
   }
printf("-------------------------------------------------------------------------\n");
float sum=0;
for (int i=0; i<pl; i++)
    sum+=fp[i];
printf("%52s%-7s%.2f\n", "", "Total", sum);   // allagi
printf("Best car: %s %d rented for %.2f Euros.\n", registers[idmax].brand, registers[idmax].cubes, max);   // allagi: kyvika anti gia idmax
return 0;
}

/*#include <stdio.h>
#include <string.h>
//void clear_buffer(void);
 struct amaxi{
        int id;
        char brand[20];
        int cubes;
        char name[20];
        int days;
        float price;
    };

int main(){
    int pl;
   printf("Dose ton arithmo ton enoikiaseon: ");
   scanf("%d", &pl);
    struct amaxi registers[pl];
   for (int i=0; i<pl; i++){
    printf("Dose ta stoixeia tis enoikiasis %d\n", i);
    registers[i].id=i;
    printf("Dose marka: ");
    clear_buffer();
    //fgets(registers[i].brand, sizeof(registers[i].brand), stdin);
    scanf("%s", registers[i].brand);
    printf("Dose kyvika: ");
    scanf("%d", &registers[i].cubes);
    printf("Dose onoma pelati: ");
    scanf("%s", registers[i].name);
    printf("Dose imeres enoikiasis: ");
    scanf("%d", &registers[i].days);
    printf("Dose timi ana imera: ");
    scanf("%f",&registers[i].price);
    printf("\n");
   }
   float fp[pl];
   printf("%-8s%-26s%-12s%-7s%-7s%-7s%-7s\n", "Number","Name","Type","CC","Days","Price","Total");
   printf("--------------------------------------------------------------------------------\n");
   float max=0;
   int idmax;
   for (int i=0; i<pl; i++){
        fp[i]= registers[i].days*registers[i].price;
        if (fp[i]> max){
            max = fp[i];
            idmax=registers[i].id;
        }
printf("%-8d%-26s%-12s%-7d%-7d%-7.2f%-7.2f\n", registers[i].id, registers[i].name, registers[i].brand, registers[i].cubes,registers[i].days, registers[i].price, fp[i]);
   }
printf("--------------------------------------------------------------------------------\n");
float sum=0;
for (int i=0; i<pl; i++)
    sum+=fp[i];
printf("%-74s","Total %f\n", sum);
printf("Best car: %s %d rented for %.2f Euros", registers[idmax].brand, idmax, max);
return 0;
}
void clear_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}
*/
