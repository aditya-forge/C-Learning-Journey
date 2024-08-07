// Make A Structure To Store Bank Account Information of a coustomer of ABC Bank Aso Make An Alias For It 
#include<stdio.h>
typedef struct ABC{
    char Name[10];
    int Account_Number;
}s;
int main(){
    s c1={"Sanjana",1234};
    s c2={"Aditya",1233};
    printf("%s\t%d\t",c1.Name,c1.Account_Number);
    printf("\n");
    printf("%s\t%d\t",c2.Name,c2.Account_Number);
    return 0;
}