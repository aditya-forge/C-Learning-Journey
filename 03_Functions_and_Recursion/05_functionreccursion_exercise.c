// Write A Program To Print Table of any input number using function
#include<stdio.h>
int table_of_this_number(int t);
int main(){
    int n,t,i;
    printf("Enter Any Number =");
    scanf("%d",&n);
    for(int i=1;i<=10;i++){
        t=n*i;
        table_of_this_number(t);
    }
    return 0;
}
int table_of_this_number(int t){
    printf("%d\n",t);
}