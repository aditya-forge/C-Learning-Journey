// Write a Function to Count The Occurrence of Vowels in a String 
#include<stdio.h>
void count(char str[]);
int main(){
    char str[] ="ADITYA";
    count(str);
    return 0;
}
void count(char str[]){
    int x =0;
    for(int i=0;str[i]!='\0';i++){
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'){
            x++; 
        }
        else if(str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U'){
            x++;
        }
    }
    printf("%d",x);
}