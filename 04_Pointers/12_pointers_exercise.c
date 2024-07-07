// Call By Reference Fuction For Swapping Of Two Number
#include<stdio.h>
void swap(int *a,int *b);
int main(){
    int a,b;
    printf("a = ");
    scanf("%d",&a);
    printf("b = ");
    scanf("%d",&b);
    swap(&a,&b);
    printf("Re Check The Initial Term & Thean It Will Completed\n");
    printf("a = %d\n",a);
    printf("b = %d\n",b);
}
void swap(int *a, int *b){
    int c;
    c=*a;
    *a=*b;
    *b=c;
    printf("After Swapping Of Two Number\n");
    printf("a = %d\n",*a);
    printf("b = %d\n",*b);
}