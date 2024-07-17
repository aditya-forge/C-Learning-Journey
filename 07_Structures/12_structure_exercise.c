//Type-def Keyword
#include<stdio.h>
typedef struct Student{
    int roll;
    float cgpa;
    char name;
}s; // Here  We Will Change The Value of it
int main(){
    s s1={1,9.8,"Aditya"};
    printf("%d\n",s1.roll);
    return 0;
}