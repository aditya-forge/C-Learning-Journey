// Write a Program To print reverse of an array
#include<stdio.h>
void reverse(int arr[],int n);
void printarray(int arr[],int n);
int main(){
  int arr[]={1,2,3,4,5,6};
  reverse(arr,6);
  printarray(arr,6);
  return 0;
}
void printarray(int arr[],int n){
  for(int i=0;i<n;i++){
    printf("%d\t",arr[i]);
  }
}
void reverse(int arr[],int n){
  for(int i=0;i<n/2;i++){
    int temp=arr[i];
    arr[i]=arr[n-i-1];
    arr[n-i-1]=temp;
  }
}