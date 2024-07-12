// Without Argument With Return Value
#include<stdio.h>
float print_area_of_trangle(int b,int h);
int main(){
    int b,h;
    float x;
    x = print_area_of_trangle(b,h);
    printf("Area Of Trangle = %f",x);
    return 0;
}
float print_area_of_trangle(int b,int h){
    printf("Enter Base Of Trangle = ");
    scanf("%d",&b);
    printf("Enter Hight of Trangle = ");
    scanf("%d",&h);
    float A=0.5*b*h;
    return A;
}