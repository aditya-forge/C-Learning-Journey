// Write A Program To Print Sum , Product And Average Of Two Number Using Fuction & Pointer Of A Function
#include<stdio.h>
int Sum(int *a , int *b );
int Product(int *a , int *b);
float Average(int *a , int *b);
int main(){
    int a,b;
    int c,x,y;
    printf("Enter First Number = ");
    scanf("%d",&a);
    printf("Enter Second Number = ");
    scanf("%d",&b);
    int k = Sum(&a,&b);
    int l = Product(&a,&b);
    float m = Average(&a,&b);
    printf("Sum = %d\n",k);
    printf("Product = %d\n",l);
    printf("Average = %f\n",m);
    return 0;
}
int Sum(int *a , int *b ){
    int c;
    c = (*a) + (*b) ;
    return c;
   
}
int Product(int *a , int *b){
    int x = (*a)*(*b);
    return x;
    
}
float Average(int *a , int *b){
    float y = (*a)+(*b);
    y=y/2;
    return y;
}