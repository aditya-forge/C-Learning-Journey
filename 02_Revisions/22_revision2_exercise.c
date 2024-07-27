// Write A Program To Check Wheather The Number Is Prime Or Not
#include<stdio.h>
int main(){
    int n;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    int x =0;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            x++;
        }
    }
    if(x<=2){
        printf("%d is Prime Number",n);
    }
    else{
        printf("%d is Not Prime Number",n);
    }
    return 0;
}