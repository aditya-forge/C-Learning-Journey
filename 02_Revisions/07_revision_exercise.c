#include<stdio.h>
int main(){
    int fac,n,i;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    fac=1;
    i=n;
    // Finding Factorial Of Any Number Using While Loop
    while(n>0){
        i=i%10;
        n=n/10;
        fac=fac*i;
    }
    printf("factorial Of This Number = %d ",fac);
    return 0;
}