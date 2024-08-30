// WAF to Print 'Hot' OR 'Cold'  depend upon temperature
#include<stdio.h>
void temp(float t);
int main(){
    float t;
    printf("Enter Temperature in celcius : ");
    scanf("%f",&t);
    temp(t);

}
void temp(float t){
    if(t<18){
        printf("COLD");
    }
    else if(t>35){
        printf("HOT");
    }
    else{
        printf("NORMAL");
    }

}