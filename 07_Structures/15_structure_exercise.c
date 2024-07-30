//WAP to take input an Complex Numberand Print Their Real And Imaginary Part use Arrow Operator
#include<stdio.h>
struct complex{
    int real;
    int imaginary;
};
int main(){
    struct complex C1={2,3};
    struct complex *ptr=&C1;
    printf("Real : %d\n",ptr->real);
    printf("Imaginary : %d\n",ptr->imaginary);
    return 0;
}