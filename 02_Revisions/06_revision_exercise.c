#include<stdio.h>
int main(){
    int sum,i,n;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    sum=0;
    //  Calculating Sum Of N Numbers
    for(i=1;i<=n;i++){
        sum=sum+i;
    }
    printf("Sum Of These Numbers = %d",sum);
    return 0;
}