// WAP In Which Repeat Hello World 10 Times Using Reccursion function
 #include<stdio.h>
 void printHw(int c);
 int main(){
    printHw(10);
    return 0;
 }
 void printHw(int c){
    if(c==0){
        return;
    }
    printf("Hellow World\n");
    printHw(c-1);
 }