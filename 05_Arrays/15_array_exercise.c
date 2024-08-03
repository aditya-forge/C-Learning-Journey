// Write A Program To Print Number From n using Array as a function argument 
#include<stdio.h>
void printnum(int arr[],int n); 
// insted of arr[] we will also take pointer *arr or *any variable here
int main(){
  int arr[]={1,2,3,4,5,6};
  printnum(arr,6);
  return 0;

}
void printnum(int arr[],int n){
  for(int i=0;i<n;i++){
    printf("%d\t",arr[i]);
  }
  printf("\n");
}