// Make A Program That Inputs User Name & Print its Length
#include<stdio.h>
void len(char arr[]);
int main(){
    char name[100];
    fgets(name,100,stdin);
    len(name);
    return 0;
}
void len(char arr[]){
    int x=0;
    for(int i=0;arr[i]!='\0';i++){
        x++;
    }
    printf("Length Of Name is %d",x-1);
}