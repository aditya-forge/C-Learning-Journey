// Traverse in Array
#include<stdio.h>
int main(){
  int array[5];
  int *ptr=array;
  //input
  for(int i=0;i<=4;i++){
    printf("%d index : ",i);
    scanf("%d",&array[i]);
  }
  //output
  for(int i=0;i<=4;i++){
    printf("%d index : %d\n",i,array[i]);
  }
  return 0;
}