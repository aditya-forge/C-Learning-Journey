// Write a Function using C Program To Print Table Of  Any Number .
#include<stdio.h>
int printtable(int n);
int main(){
    int n;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    printtable(n);
    return 0;
} 
int printtable(int n){
    printf("Table Of %d Number :",n);
    int i;
    for(i=1;i<=10;i++){
        printf("%d\n",n*i);
    }
}