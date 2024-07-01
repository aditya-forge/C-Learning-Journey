// Normal wAY
#include<stdio.h>
int main(){
    int x,y,z;
    printf("a=");
    scanf("%d",&x);
    printf("b=");
    scanf("%d",&y);
    z=y;
    y=x;
    x=z;
    printf("a=%d\n",x);
    printf("b=%d\n",y);
    return 0;
}