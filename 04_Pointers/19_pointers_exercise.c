// Write a Program in C to print the element of an array in reverse order
 #include<stdio.h>
 void printnum(int arr[],int n);
 void rev(int arr[],int n);
 int main(){
    int n=5;
    int arr[]={1,2,3,4,5};
    rev(arr,5);
    printnum(arr,5);
    return 0;
 }
 void printnum(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
 }
 void rev(int arr[],int n){
    for(int i=0;i<n/2;i++){
        int temp=arr[i];
        arr[i]=arr[n-i-1];
        arr[n-i-1]=temp;
        
    }
 }