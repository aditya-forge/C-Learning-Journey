//Write a program to check if given character is digit or not .
#include<stdio.h>
#include<ctype.h> // use for isdigit function
int main(){
    char n;
    printf("Enter Any Character = ");
    scanf("%c",&n);
    if(isdigit(n)){
        printf("%c is Digit",n);
    }
    else{
        printf("%c is Not Digit",n);
    }
    return 0;
}