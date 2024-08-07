// Use The Concept Of Storage Classes in C 
// Will The Address OutPut Be  Same 
#include<stdio.h>
void a(int n);
int main(){
    int n = 4;
    printf("%u\n",&n);
    a(n);
}
void a(int n){
    printf("%u\n",&n);
}
// Here Both Will Give Diffrent Address