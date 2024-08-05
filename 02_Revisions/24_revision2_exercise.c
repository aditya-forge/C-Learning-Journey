//Write a Function To Find Sum Of Digit Of A Number
#include<stdio.h>
int sumofdigit(int n);
int main(){
    int n;
    printf("Enter Number = ");
    scanf("%d",&n);
    int t = sumofdigit(n);
    printf("Sum Of Digit Of A Number = %d",t);
    return 0;
}
int sumofdigit(int n){
    int sum = 0;
    for(int i=n;i>0;i=i/10){
        int r = i%10;
        sum=sum+r;
    }
    return sum;
}