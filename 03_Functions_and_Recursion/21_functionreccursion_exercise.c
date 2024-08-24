// Write A Function To Find Sum Of Digit Of An Number using loop
#include<stdio.h>
int sum();
int main(){
    int x = sum();
    printf("Sum Of The Digit Of The Number : %d ",x);   
}
int sum(){
    int n;
    int sum = 0;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    sum = 0;
    for(int i=n;i>0;i=i/10){
        int r = i%10;
        sum = sum + r;
    }
    return sum ;
}