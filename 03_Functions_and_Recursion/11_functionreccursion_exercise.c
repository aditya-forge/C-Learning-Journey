// Without Argument Without Return Value Function
#include<stdio.h>
int print_area_of_trangle();
int main(){
    print_area_of_trangle();
    return 0;
}
int print_area_of_trangle(){
    int b,h;
    float A;
    printf("Enter Base Of Trangle = ");
    scanf("%d",&b);
    printf("Enter Hight of Trangle = ");
    scanf("%d",&h);
    A=0.5*b*h;
    printf("Area Of Trangle = %f",A);
}