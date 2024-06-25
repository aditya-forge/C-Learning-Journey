//Write A Program To Print Average Of Three Number 
#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter Three Number = ");
    scanf("%d %d %d",&a,&b,&c);
    int avg = (a+b+c)/3;
    printf("Average = %d",avg);
    return 0;
}