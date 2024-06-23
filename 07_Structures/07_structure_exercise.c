// Intizing Structure 
#include<stdio.h>
struct Student{
    int Roll;
    float Rank;
    char Name[100];
};
int main(){
    struct Student s1={546,9152,"Aditya Kumar"};
    struct Student s2={786,121,"Vaibhav Mishra"};
    printf("%f\n",s1.Rank);
    printf("%f",s2.Rank);
}