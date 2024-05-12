#include<stdio.h>
#include<string.h>
struct student{
    int roll_number;
    char name[100];
    float cgpa; 
};

int main(){
    struct student s1;
    s1.roll_number=123;
    s1.cgpa=9.34;
    strcpy(s1.name,"aditya");
    printf("%d\n",s1.roll_number);
    printf("%f\n",s1.cgpa);
    printf("%s\n",s1.name);
    return 0;
}