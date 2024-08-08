// Write a Program in C to find the maximum number between two numbers using a pointer
#include<stdio.h>
int max(int *a , int *b);
int main(){
    int a,b;
    printf("Enter First Number =");
    scanf("%d",&a);
    printf("Enter Second Number = ");
    scanf("%d",&b);
    max(&a,&b);
    return 0;
}
int max(int *a,int *b){
    if((*a)>(*b)){
        printf("%d is Greater than %d",*a,*b);
    }
    else if((*b)>(*a)){
        printf("%d is Greater than %d",*b,*a);
    }
    else{
        printf("Both Are Same");
    }
}