#include<stdio.h>
void sum(int a,int b,int s);
int main(){
    int a,b,s;
    printf("Enter First Number = ");
    scanf("%d",&a);
    printf("Enter Second Number = ");
    scanf("%d",&b);
    s = a + b;
    sum(a,b,s);

}
void sum(int a,int b,int s){
    printf("Sum Of Two Numbers = %d",s);
}