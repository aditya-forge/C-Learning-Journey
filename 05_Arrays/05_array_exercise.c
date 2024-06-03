// Pointer Arthmatic
// While We Are taking using urinary operation over here thean What Will be happen in their address
//for integer data type value
#include<stdio.h>
int main(){
    int age=19;
    int *ptr = &age;
    printf("%u\n",ptr);
    ptr++;
    printf("%u\n",ptr);
    ptr--;
    printf("%u\n",ptr);
    return 0;

}