// Find Factorial Of N using Function
#include<stdio.h>
 int fac(int n);
 int main(){
    printf("Factorial is:%d",fac(5));

 }
int fac(int n){
    if(n==1){
        return 1;
    }
    int facNm1=fac(n-1);
    int facN=facNm1*n;
    return facN;
}