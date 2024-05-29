// Question One On Pointer To Pointer 
// q1) Print Value Of 'i' From Its Pointer To Pointer
#include<stdio.h>
int main(){
    float i = 1.33;
    float *ptr=&i;
    float **pptr = &ptr;
    printf("Value Of i From Pointer To Pointer : %f ",**pptr);
    return 0;
}