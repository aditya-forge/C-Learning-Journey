//Write a program to calculate perimeter of rectangle.
 #include<stdio.h>
 int main(){
    int a,b;
    printf("Enter Side a = ");
    scanf("%d",&a);
    printf("Enter Side b = ");
    scanf("%d",&b);
    int x = 2*(a+b);
    printf("Perimeter Of Rectangle = %d",x);
    return 0; 
 }