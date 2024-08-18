//Check if a given character is present in a string or not.
#include<stdio.h>
int main(){
    char str1[]="Aditya";
    char ch;
    printf("Enter Any Character : ");
    scanf("%c",&ch);
    for(int i=0;str1[i]!='\0';i++){
        if(str1[i]==ch){
            printf("%c is Present",ch);
        }
    }
    printf("%c is not Present",ch);
    return 0;
}