#include<stdio.h>
int main(){
    int i,n;
    printf("Enter Any Number =");
    scanf("%d",&n);
    // Using do-while Loop
    i=n;
    do{
        i++;
        printf("%d",i);
    }while(i>=n);
    return 0;
}