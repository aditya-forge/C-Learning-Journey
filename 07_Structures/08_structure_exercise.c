// Basesd On Arrow Operstor
// Create a structure named Book to store book details like title, author, and price. Write a C program to input details for three books, find the most expensive and the lowest priced books, and display their information.

#include<stdio.h>
struct Book{
    char Title[100] , Aurthor[100];
    float Price;
};
int main(){
    struct Book B1 = {"resnick halliday","ad",200};
    struct Book *ptr=&B1;
    printf("%s\n",ptr->Title);
    printf("%s\n",ptr->Aurthor);
    printf("%f\n",ptr->Price);
    return 0;
}