// Write A Program To Print Sum , Product And Average Of Two Number Using Fuction
#include<stdio.h>
void Sum(int a , int b );
void Product(int a , int b);
void Average(int a , int b);
int main(){
    int a,b;
    printf("Enter First Number = ");
    scanf("%d",&a);
    printf("Enter Second Number = ");
    scanf("%d",&b);
    Sum(a,b);
    Product(a,b);
    Average(a,b);
    return 0;
}
void Sum(int a , int b ){
    int c;
    c = a + b ;
    printf("Sum = %d\n",c);
}
void Product(int a , int b){
    int x = a*b;
    printf("Product = %d\n",x);
}
void Average(int a , int b){
    float y = a+b;
    y=y/2;
    printf("Average = %f\n",y);
}