//  For Character Datatype Value
#include<stdio.h>
int main(){
  char name = 'Aditya';
  char *ptr = &name;
  printf("Address of Pointer Variable : %u\n",ptr);
  ptr++;
  printf("Address of Pointer Variable : %u\n",ptr);
  ptr--;
  printf("Address of Pointer Variable : %u\n",ptr);
  return 0;
}