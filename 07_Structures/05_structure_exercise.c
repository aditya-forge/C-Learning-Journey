// Array Of Structure
#include<stdio.h>
#include<string.h>
struct Student{
    int Roll;
    float Cgpa;
    char Name[100];
};
int main(){
    struct Student EEE[100],CSE[1000],IT[750];
    EEE[0].Roll=24;
    EEE[0].Cgpa=9.087;
    strcpy(EEE[0].Name,"Sanjana Ch.");
    printf("Name : %s\n Roll Number : %d\n CGPA : %f\n ",EEE[0].Name,EEE[0].Roll,EEE[0].Cgpa);
    return 0;
}