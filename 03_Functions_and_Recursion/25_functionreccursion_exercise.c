// Make Your Own Pow Function
 #include<stdio.h>
 void pow(int n,int y);
 int main(){
    int n,y;
    printf("Enter Any Number = ");
    scanf("%d",&n);
    pow(n,y);
    return 0;
 }
 void pow(int n ,int y){
    y=n*n;
    printf("%d",y);
 }