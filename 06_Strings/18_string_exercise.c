#include<stdio.h>
int main(){
    char password[6];
    scanf("%s",password);
    char newpassword[200];
    char salt[]="123";
    strcpy(newpassword,password);
    strcat(newpassword,salt);
    puts(newpassword);
    return 0;
}