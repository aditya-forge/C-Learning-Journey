//Print The Address Of Any Variable or Pointer
#include<stdio.h>
int main(){
    int age = 19;
    int*ptr = &age;
    int _age = ptr ;
    printf("%u\n",&age);
    printf("%u\n",ptr);
    printf("%u\n",&ptr);
    printf("%u\n",&_age);
    return 0;
}