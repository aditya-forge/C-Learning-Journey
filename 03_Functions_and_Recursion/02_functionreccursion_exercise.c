#include<stdio.h>
void a(char country);
int main(){
    char country;
    printf("Enter Your Country : ");
    scanf("%c",&country);
    a(country);

}
void a(char country){;
    if(country=='I'){
        printf("Namaste\n");
    }
    else if(country=='F'){
        printf("Bonjour\n");
    }
    else{
        printf("Wrong Input \n");
    }
}