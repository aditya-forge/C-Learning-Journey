// Without Pointer It Can't be reintionlised
#include<stdio.h>
int main(){
    char name[]="Aditya Kumar";
    puts(name);
    name = "Hariharan Kalyan Sundram"; // Here They Are Showing Error
    puts(name);
    return 0;
}