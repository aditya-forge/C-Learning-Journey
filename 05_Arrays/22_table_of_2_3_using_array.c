// Write A Program To Print table of 2 & 3 Using Array
#include<stdio.h>
void printtable(int arr[][10],int n,int m,int number);
int main(){
  int table[2][10];
  printtable(table,0,10,2);
  printf("\n");
  printtable(table,1,10,3);
  return 0;
}
void printtable(int arr[][10],int n,int m,int number){
  for(int i=0;i<m;i++){
    arr[n][i]=number*(i+1);
    printf("%d\t",arr[n][i]);
  }
}