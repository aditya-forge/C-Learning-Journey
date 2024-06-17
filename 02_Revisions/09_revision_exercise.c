#include<stdio.h>
int main(){
    int n;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    int sum = 0;
    // Using While Loop
    while(n>0){
        int r = n%10;
        sum = sum + r ;
        n = n/10;
    }
    printf("Sum Of The Digit = %d",sum);
    return 0;
}