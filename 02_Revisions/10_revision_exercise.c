#include<stdio.h>
int main(){
    int n;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    int sum = 0;
    do{
        int r = n%10;
        sum = sum + r;
        n = n /10; 
    }while(n>0);
    printf("Sum Of Digit Of A Number = %d ",sum);
    return 0;
}