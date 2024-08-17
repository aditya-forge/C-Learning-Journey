// Write A Programm To Print Sum Of N natural number by using array as a function argument
#include<stdio.h>
int sum(int arr[],int n);
int main(){
 int arr[]={1,2,3,4,5,6};
 sum(arr,6);
}
int sum(int arr[],int n){
  int sum = 0;
  for(int i=0;i<n;i++){
    printf("%d\n",arr[i]);
    sum =sum +arr[i];
  }
  printf("sum of : %d",sum);
}