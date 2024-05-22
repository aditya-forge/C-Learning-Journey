#include<stdio.h>
int main(){
    int i,n,x;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    x=0;
    // Count Number Of Digit
    while(n>0){
      i=i%10;
      n=n/10;
      x=x+1;
    }
    printf("%d",x);
    return 0;
}