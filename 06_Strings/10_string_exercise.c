// String Copy Function 
#include<stdio.h>
int main(){
    char text1[]="Hello";
    char text2[]="World";
    // Using String Copy
    strcpy(text1,text2); // Here We Clearly See That text1 will be Exchange By text2 using strcpy library function .  
    puts(text1);
    return 0;
}