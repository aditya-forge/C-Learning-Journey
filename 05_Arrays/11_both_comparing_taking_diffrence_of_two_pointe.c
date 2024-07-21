eg Both Comparing & Taking Diffrence Of Two Pointer Variable 
#include<stdio.h>
int main(){
  int age=19;
  int _age=20;
  int *ptr=&age;
  int *_ptr=&_age;
  printf("Diffrence Of Two Pointer Variable %u and %u is %u ",ptr,_ptr,ptr-_ptr);
  // _ptr=&age;
  printf("Compare Two Pointer Variables Directly are %d ",ptr ==_ptr);
  return 0;

}