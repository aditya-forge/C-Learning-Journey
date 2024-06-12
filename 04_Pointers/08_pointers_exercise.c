#include<stdio.h>
void square(int n);
int main(){
    // Here Call By Value is Happens In The Argument
    int n;
    printf("Enter Any Number =");
    scanf("%d",&n);
    square(n);
    printf("Number is %d",n);
}
void square(int n){
    n=n*n;
    printf("Square Of The Number = %d\n",n);
}