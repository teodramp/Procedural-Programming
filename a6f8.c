#include <stdio.h>
#include <string.h>
#include <stdbool.h>

struct Patient{
float money;
char lname[20];
char fname[15];
char address[30];
};

void inp( int pl, struct Patient patients[pl]);
void prnt(char name[], int pl, struct Patient patients[pl]);
void finder(int pl, struct Patient patients[pl], int *j);
float cal(int pl, struct Patient patients[pl]);
void prntpat(struct Patient patientone);
bool search(int pl, struct Patient patients[pl], struct Patient *patientone);

int main(){
    struct Patient patientsgalinos[50];
    struct Patient patientselpis[50];
    int plgal=3;
    int pl=2;
    inp(plgal, patientsgalinos);
    inp(pl, patientselpis);
    prnt("GALINOS", plgal, patientsgalinos);
    prnt("ELPIS", pl, patientselpis);

    int j;
    finder(plgal, patientsgalinos, &j);
    prntpat(patientsgalinos[j]);
    finder(pl, patientselpis, &j);
    prntpat(patientselpis[j]);

    if (cal(plgal, patientsgalinos) > cal(pl, patientselpis)){
        printf("Max income GALINOS %.0f\n", cal(plgal, patientsgalinos));
    } else {
        printf("Max income ELPIS %.0f\n", cal(pl, patientselpis));
    }

    struct Patient patientone;
    printf("Search a patient for GALINOS\n");
    if (search(plgal, patientsgalinos, &patientone)){
        prntpat(patientone);
    } else {
        printf("Patient not found\n");
    }

    printf("Search a patient for ELPIS\n");
    if (search(pl, patientselpis, &patientone)){
        prntpat(patientone);
    } else {
        printf("Patient not found\n");
    }
    return 0;
}

void inp( int pl, struct Patient patients[pl]){
    for (int i=0; i<pl; i++){
        printf("Give data patient %d\n", i);
        printf("Last name: ");
        scanf("%19s", patients[i].lname);
        printf("First name: ");
        scanf("%14s", patients[i].fname);
        printf("Address: ");
        scanf(" %29[^\n]", patients[i].address);
        printf("Amount: ");
        scanf("%f", &patients[i].money);
        printf("\n");
    }
}

void prnt(char name[], int pl, struct Patient patients[pl]){
    printf("---------%s---------\n", name);
    printf("%-20s %-15s %-30s %10s\n", "Last name", "First Name", "Address", "Amount");
    printf("------------------------------------------------------------------------------\n");
    for (int i=0; i<pl; i++){
        printf("%-20s %-15s %-30s %10.0f\n", patients[i].lname, patients[i].fname, patients[i].address, patients[i].money);
    }
}

void finder(int pl, struct Patient patients[pl], int *j){
    float maxm=-1;
    for (int i=0; i<pl; i++){
        if (patients[i].money > maxm){
            maxm = patients[i].money;
            (*j) = i;
        }
    }
}

float cal(int pl, struct Patient patients[pl]){
    float eisprakseis=0;
    for (int i=0; i<pl; i++){
        eisprakseis += patients[i].money;
    }
    return eisprakseis;
}

void prntpat(struct Patient patientone){
    printf("%-20s %-15s %-30s %10s\n", "Last name", "First Name", "Address", "Amount");
    printf("------------------------------------------------------------------------------\n");
    printf("%-20s %-15s %-30s %10.0f\n", patientone.lname, patientone.fname, patientone.address, patientone.money);
}

bool search(int pl, struct Patient patients[pl], struct Patient *patientone){
    char last[20];
    char first[15];
    printf("Give last name ");
    scanf("%19s", last);
    printf("Give first name ");
    scanf("%14s", first);

    for (int i=0; i<pl; i++){
        if (strcmp(last, patients[i].lname) == 0 && strcmp(first, patients[i].fname) == 0){
            *patientone = patients[i];
            return true;
        }
    }
    return false;
}
/*#include <stdio.h>
#include <string.h>
#include <stdbool.h>

struct Patient{
float money;
char lname[20];
char fname[15];
char address[30];
};


void inp( int pl, struct Patient patients[pl]);

void prnt(char name[], int pl, struct Patient patients[pl]);


void finder(int pl, struct Patient patients[pl], int *j);

float cal(int pl, struct Patient patients[pl]);

void prntpat(struct Patient patientone);


bool search(int pl, struct Patient patients[pl], struct Patient *patientone);

int main(){
struct Patient patientsgalinos[50];
struct Patient patientselpis[50];
int plgal=3;
int pl=2;
inp(plgal, patientsgalinos);
inp(pl, patientselpis);
prnt("GALINOS" , plgal, patientsgalinos);
prnt("ELPIS" , pl, patientselpis);
int j;
finder(plgal, patientsgalinos, &j);
prntpat(patientsgalinos[j]);
finder(pl,patientselpis, &j);
prntpat(patientselpis[j]);
if (cal( plgal, patientsgalinos)>cal(pl, patientselpis)){
printf("Max income GALINOS %f\n", cal(plgal, patientsgalinos));
} else{
printf("Max income ELPIS %f\n", cal(pl, patientselpis));
}
printf("Search patient for GALINOS\n");
struct Patient patientone;
search(plgal, patientsgalinos,  &patientone);
prntpat(patientone);
printf("Search patient for ELPIS\n");
search(pl,patientselpis,  &patientone);
prntpat(patientone);
return 0;
}

void inp( int pl, struct Patient patients[pl]){
for (int i=0; i<pl; i++){
    printf("Give data patient %d\n", i);
    printf("Last name: ");
           scanf("%s", &patients[i].lname);
    printf("First name: ");
            scanf("%s", &patients[i].fname);
    printf("Address: ");
          //  scanf("%s", &patients[i].address);
          getchar();
            fgets(patients[i].address, sizeof(patients[i].address), stdin);
    printf("Amount: ");
            scanf("%f", &patients[i].money);
            printf("\n");

}
}

void prnt(char name[],int pl, struct Patient patients[pl]){
    printf("---------%s---------\n",name);
    printf("%-15s %-15s %-15s %-30s\n" ,"Last name","First name", "Address", "Amount");
    printf("------------------------------------------------------------------\n");
for (int i=0; i<pl; i++){
    printf("%-15s %-15s %-15s %-30f\n", patients[i].lname, patients[i].fname, patients[i].address, patients[i].money);
}
}


void finder( int pl, struct Patient patients[pl], int *j){
    float maxm=-1;
    for (int i=0; i<pl; i++){
        if (patients[i].money>maxm){
            maxm=patients[i].money;
            (*j)=i;
        }
    }
}

float cal(int pl, struct Patient patients[pl]){
float eisprakseis=0;
for (int i=0 ; i<pl; i++){
    eisprakseis+=patients[i].money;
}
return eisprakseis;
}

void prntpat(struct Patient patientone){
     printf("%-5s %-5s %-5s %-10s\n" ,"Last name","First name", "Address", "Amount");
    printf("------------------------------------------------------------------\n");
    printf("%-5s %-5s %-5s %-10f\n", patientone.lname, patientone.fname, patientone.address, patientone.money);
}
bool search(int pl, struct Patient patients[pl], struct Patient* patientone) {
    printf("Give last name: ");
    char last[30];
    scanf("%29s", last);  // %29s prevents buffer overflow

    printf("Give first name: ");
    char first[30];
    scanf("%29s", first);

    for (int i = 0; i < pl; i++) {
        if (strcmp(last, patients[i].lname) == 0 && strcmp(first, patients[i].fname) == 0) {
            *patientone = patients[i];  // Copies the entire struct at once
            return true;
        }
    }
    return false;
}
*/
/*bool search(int pl, struct Patient patients[pl],  struct Patient* patientone){
    printf("Give last name ");
    char last[30];
    scanf("%s", last);
    printf("Give first name ");
    char first[30];
    scanf("%s", first);
    for (int i=0; i<pl; i++){
        if (strcmp(last,patients[i].lname)==0 && strcmp(first,patients[i].fname)==0){
            patientone->lname=patients[i].lname;
            patientone->fname=patients[i].fname;
            patientone->address=patients[i].address;
            patientone->money=patients[i].money;
            return true;
    }
    return false;
}
}*/
