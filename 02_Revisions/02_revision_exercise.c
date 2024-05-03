#include<stdio.h>
int main(){
    int i,n;
    printf("Enter Any Number =");
    scanf("%d",&n);
    // Using For Loop
    for(i=n;i>=1;i--){
        printf("%d\n",i);
    }
    return 0;
}