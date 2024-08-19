// Write A Function To Find Sum Of Digit Of An Number
#include<stdio.h>
int sum(int n);
int main(){
    int n;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    int x = sum(n);
    printf("Sum Of The Digit Of The Number : %d ",x);   
}
int sum(int n){
    if(n==0){
        return 0;
    }
    int r = n%10;
    return r + sum(n/10);
}