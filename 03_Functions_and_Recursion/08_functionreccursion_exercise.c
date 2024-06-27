// Write A Function To Calculate Area Of Square , a circle & a rectangle .
#include<stdio.h>
#include<math.h>
float print_area_of_square(float a);
float print_area_of_a_circle(float r,float x);
float print_area_of_a_rectangle(float l,float b;
int main(){
    float a,l,b,r;
    printf("Enter Side Length Of Square = ");
    scanf("%f",&a);
    print_area_of_square(a);
    printf("Enter Radius Of Circle = ");
    scanf("%f",&r);
    print_area_of_a_circle(r,x);
    printf("Enter Length Of Rectangle = ");
    scanf("%f",&l);
    printf("Enter Bredth Of Rectangle = ");
    scanf("%f",&b);
    print_area_of_a_rectangle(l,b,y);
    return 0;
}
float print_area_of_square(float a){
    printf("Area Of Square = %f",pow(a,2));
}
float print_area_of_a_circle(float r,float x){
    float x=3.14*r*r;
    printf("Area Of a Circle = %f",x);
}
float print_area_of_a_rectangle(float l,float b){
    float y=l*b;
    printf("Area Of Reactangle = %f",y);
}