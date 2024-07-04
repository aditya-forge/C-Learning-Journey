// It Shows Structure Is  Call By Valu Function Which Can"t  Change Value After Calling
#include<stdio.h>
struct Student{
    int age;
    char gender[100];
    char name[100];
};
void printinfo(struct Student S1);
int main(){
    struct Student S1 ={19,"Male","Aditya"};
    printinfo(S1);
    printf("%d\n",S1.age);
    return 0;
}
void printinfo(struct Student S1){
    printf("%d\n",S1.age);
    printf("%s\n",S1.gender);
    printf("%s\n",S1.name);
    S1.age=22;
}