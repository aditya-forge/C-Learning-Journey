// Syntax Of Pointer To Pointer 
#include<stdio.h>
int main(){
    int age = 19;
    int *ptr=&age;
    int **pptr=&ptr;
    int _age = **pptr;
    printf("Value of age After Using Pointer To Pointer = %d",_age);
    return 0;
}