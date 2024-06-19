// Call By Reference 
#include<stdio.h>
void square(int *n);
int main(){
    int n;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    square(&n);
    printf("%d",n);
    return 0;
}
void square(int*n){
    (*n) = (*n)*(*n);
    printf("%d\n",*n);
}