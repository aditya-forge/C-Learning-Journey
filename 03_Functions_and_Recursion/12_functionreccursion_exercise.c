//With Argument Without Return Value Function
#include<stdio.h>
void print_area_of_trangle(int b,int h);
int main(){
    int b,h;
    print_area_of_trangle(b,h);
    return 0;
}
void print_area_of_trangle(int b,int h){
    
    printf("Enter Base Of Trangle = ");
    scanf("%d",&b);
    printf("Enter Hight of Trangle = ");
    scanf("%d",&h);
    float A=0.5*b*h;
    printf("Area Of Trangle = %f",A);
}