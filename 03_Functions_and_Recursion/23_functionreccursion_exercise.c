// Write a function to find Sum Of digit of a number
#include<stdio.h>
void printsumofdigit(int n);
int main(){
    int n;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    printsumofdigit(n);
    return 0;
}
void printsumofdigit(int n){
    int r,sum =0;
    while(n>0){
        r = n%10;
        sum=sum+r;
        n=n/10;
    }
    printf("sum of digit of number = %d",sum);
}