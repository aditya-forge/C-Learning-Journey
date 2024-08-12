// Write A Program in C to Print all letter in english alphabet using a pointer.
#include<stdio.h> 
char alpha();
int main(){
    char *ptr;
    alpha();
    return 0;
}
char alpha(){
    char *ptr;
    for(char *ptr ='a';*ptr<='z';*ptr++){
        printf("%c\n",*ptr);
    }
}