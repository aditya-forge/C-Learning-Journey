//String Concatenate Function 
#include<stdio.h>
int main(){
    char text1[100]="Hello"; // If We Dind take size of text1 and print to text2 thean it show error
    char  text2[]="Aditya";
    strcat(text1,text2);
    puts(text1);
    return 0;
}