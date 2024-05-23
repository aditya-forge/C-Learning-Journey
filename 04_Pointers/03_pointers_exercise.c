// Give Out Put 
#include<stdio.h>
int main(){
    int *ptr;
    int x;

    *ptr = &x;
    *ptr=0;
    printf("x is %d",x);
    printf("*ptr is %d",*ptr);

    *ptr+=5;
    printf("x is %d",x);
    printf("*ptr is %d",*ptr);

    (*ptr)++;
    printf("x is %d",x);
    printf("*ptr is %d",*ptr);
    return 0;

}