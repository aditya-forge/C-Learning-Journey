//Write a Fuction named Slice,Which takes a String & Returns a Slice string from index n to m
#include<stdio.h>
void slice(char name[] , int n ,int m);
int main(){
    char name[]="ADITYA IS SAYING TRUTH";
    slice(name,4,15);
    return 0;
}
void slice(char name[],int n ,int m){
    char newstr[100];
    for(int i=n,j=0;i<m;i++,j++){
        newstr[j]=name[i];
    }
    puts(newstr);
}