// Write A Function To  Convert Celcius To Fahrenheit
#include<stdio.h>
void print_temp();
int main(){
    print_temp();
    return 0;
}
void print_temp(){
    float f,c;
    printf("Enter Temp In In Celcius = ");
    scanf("%f",&c);
    f=(c*9/5)+32;
    printf("Temperature In Fahrenhite = %f",f);
}