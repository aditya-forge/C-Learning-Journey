#include<stdio.h>
int main(){
  float price=65.827;
  float *ptr=&price;
  printf("%u\n",ptr);
  ptr++;
  printf("%u\n",ptr);
  ptr--;
  printf("%u\n",ptr);
  return 0;
}