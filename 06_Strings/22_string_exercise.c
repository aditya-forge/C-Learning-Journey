#include<stdio.h>
int sum_of_n(int n);
int main(){
    int n;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    int x = sum_of_n(n);
    printf("%d",x);
    return 0;
}
int sum_of_n(int n){
    if(n==0){
        return 0;
    }
    return n+sum_of_n(n-1);
}