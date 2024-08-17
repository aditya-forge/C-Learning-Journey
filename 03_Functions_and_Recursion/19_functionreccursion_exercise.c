// Write A Function To Print Fibonacchi series of n terms
#include<stdio.h>
int print_fibo(int n);
int main(){
    printf("%d",print_fibo(6));
} 
int print_fibo(int n){
    if(n==0||n==1){
        if(n==0){
            return 0;
        }
        if(n==1){
            return 1;
        }
    }
    int FibNm1=print_fibo(n-1);
    int FibNm2=print_fibo(n-2);
    int Fibn=FibNm1+FibNm2;
    return Fibn;
}