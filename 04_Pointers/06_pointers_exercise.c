// Print Value Of Any Variable Using Pointer to pointer
#include<stdio.h>
int main(){
    int vote=1;
    int*ptr=&vote;
    int **pptr=&ptr;
    printf("Vote Of Each Person = %d",**pptr);
}