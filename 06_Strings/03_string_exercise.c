// Ask The User To Enter Their First Name &  Print it Back to theam
#include<stdio.h>
int main(){
    char firstname[100];
    printf("Enter Your Name : ");
    scanf("%s",firstname);
    printf("Your Name Is %s",firstname);
    return 0;
}