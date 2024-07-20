// Write A Program To Check Wheather The Given Program Is Natural Number Or Not
#include<stdio.h>
int main(){
    int n;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    if(n>=1){
        printf("%d is Natural Number . ",n);
    }
    else{
        printf("%d is Not Natural Number . ",n);
    }
    return 0;
}