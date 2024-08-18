// Write A Function To Count Odd Number in array
#include<stdio.h>
void sum(int arr[],int n);
int main(){
  int arr[]={1,2,3,4,5,6,7,8,9,10};
  sum(arr,10);
}
void sum(int arr[],int n){
  int x=0;
  for(int i=0;i<n;i++){
    if(arr[i]%2!=0){
    x=x+1;
  }
}
printf("count of odd :%d",x);
}