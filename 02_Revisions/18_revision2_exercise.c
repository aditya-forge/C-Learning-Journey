//Check Wheather The Given Number Is ArmStrong Number or Not 

// Arm Strong Number Are eg 153 = 1^3+5^3+3^3;
#include<stdio.h>
int main(){
    int n;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    int r ;
    int sum = 0;
    for(int i=n;i>0;i=i/10){
        r=i%10;
        sum = sum+r*r*r;
    }
    if(n == sum){
        printf("%d is ArmStrong Number  ",n);
    }
    else{
        printf("%d is Not ArmStrong Number  ",n);
    }
    return 0;
}