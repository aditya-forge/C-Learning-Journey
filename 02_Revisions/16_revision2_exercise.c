//Write A Program To Print Smallest Number Between Two Numbers .
#include<stdio.h>
int main(){
    int a,b;
    printf("Enter Two Numbers : ");
    scanf("%d %d",&a,&b);
    if(a>b){
        printf("%d is Smaller",b);
    }
    else{
        printf("%d is smaller",a);
    }
    return 0;
}