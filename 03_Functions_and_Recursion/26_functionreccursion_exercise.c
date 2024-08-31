#include<stdio.h>
int calculator(int n,int m,char x);
int main(){
  int n,m;
  char x;
  printf("Enter Two Opend = ");
  scanf("%d %d",&n,&m);
  printf("Select any opend from theam (+,-,*,/,%) : ");
  scanf("%c", &x);
  calculator(n,m,x);
  return 0;
}
int calculator(int n,int m,char x){
  if(x=='+'){
    int t = n + m;
    printf("Addition Of Two Number = %d ",t);
  }
  else if(x == '-'){
    int l = n-m;
    printf("Substraction Of Two Number = %d ",l);
  }
  else if(x == '*'){
    int k = n*m;
    printf("Multiplication Of Two Number = %d ",k);
  }
  else if(x == '/'){
    float p = n/m;
    printf("Division Of Two Number = %f ",p);
  }
  else if(x == '%'){
    int y = n%m;
    printf("Remender of Two Number = %d ",y);
  }
  
}