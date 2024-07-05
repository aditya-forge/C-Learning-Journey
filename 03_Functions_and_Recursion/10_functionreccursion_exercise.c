// Weite a Function To print sum of first n natural number
#include<stdio.h>
void printsum(int c);
int main(){
    int c;
    printf("Enter Number = ");
    scanf("%d",&c);
    printsum(c);
    return 0;
}
void printsum(int c){
    if(c==0){
        return;
    }
    int sum = 0;
    sum=sum+1;
    printf("Sum Of n Natural Number = %d",&sum);
    printsum(c-1);
}