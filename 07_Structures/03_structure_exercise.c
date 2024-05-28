#include<stdio.h>
#include<string.h>
struct Employee{
    int ID;
    float Salary;
    char Name[100];
};
int main(){
    struct Employee E1;
    E1.ID=12345;
    E1.Salary=98000;
    strcpy(E1.Name,"Aditya");

    printf("%d\t",E1.ID);
    printf("%f\t",E1.Salary);
    printf("%s\t",E1.Name);

    return 0;

}