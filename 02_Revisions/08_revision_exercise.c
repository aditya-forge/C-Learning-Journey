// Write A Program To Print Sum Of Digit Of An Number 
#include<stdio.h>
int main(){
    int n;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    int sum = 0;
    // Using For Loop
    for(int i = n ; i>0 ; i=i/10){
        int r = i%10;
        sum =sum + r;
    }
    printf("Sum Of Digit Of A Number = %d",sum);
    return 0;
}