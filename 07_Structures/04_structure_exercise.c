// Wap To Print Data Of Three Students
#include<stdio.h>
#include<string.h>
struct students{
    int Roll_Number;
    float Cgpa;
    char Name[100];
};
int main(){
    struct students s1,s2,s3;
    s1.Roll_Number=1234;
    s1.Cgpa=9.42;
    strcpy(s1.Name,"Aditya Kumar");
    s2.Roll_Number=1235;
    s2.Cgpa=9.41;
    strcpy(s2.Name,"Sachin Kumar");
    s3.Roll_Number=1236;
    s3.Cgpa=9.401;
    strcpy(s3.Name,"Sankalp Tiwari");
    printf("Roll Number\tCGPA\tName\t");
    printf("\n");
    printf("%d\t  %f\t  %s\t",s1.Roll_Number,s1.Cgpa,s1.Name);
    printf("\n");
    printf("%d\t  %f\t  %s\t",s2.Roll_Number,s2.Cgpa,s2.Name);
    printf("\n");
    printf("%d\t  %f\t  %s\t",s3.Roll_Number,s3.Cgpa,s3.Name);
    return 0;
}