#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define size 30

//int finder(char str[size], int sizer, int num, int i);
int finder(const char *str, int i);

int main(){
printf("Please insert course info (name/coef/mark): ");
char str[size];
scanf("%s", str);
int i;
for (i = 0; str[i] != '/' && str[i] != '\0'; i++)
        ;

    if (i > 9)
    {
        printf("Error! Name should not be more that 9 chars\n");
        return 0;
    }
    int weight = finder(str, i+1);
    int grade = finder(str, i+4);
    float finalgrade=grade*(float)weight/100;
    printf("lesson: %.*s\n",i,str);
    printf("coef: %d\n",weight);
    printf("mark: %d\n",grade);
    printf("final mark: %.2f\n",finalgrade);
    return 0;
}

int finder(const char *str, int i) {
    char temp[3];
    temp[0] = str[i];
    temp[1] = str[i + 1];
    temp[2] = '\0';

    return atoi(temp);
}

/*int finder(char str[size], int sizer, int num, int i){
    if (num==1)
        return (atoi(str[i+1])*10+atoi(str[i+2]));
    else
        return (atoi(str[i+4])*10+atoi(str[i+5]));
}

int finder(char str[size], int sizer, int num, int i){
    if (num==1)
        return ((str[i+1]-'0')*10+(str[i+2]-'0'));
    else
        return ((str[i+4]-'0')*10+(str[i+5]-'0'));
}
*/
