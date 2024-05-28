// Write a Program to Enter Price Of three Items & Print their final cost without gst
 #include<stdio.h>
 int main(){
    int item[4];
    printf("Enter Price of  items 1 = ");
    scanf("%d",&item[0]);
    printf("Enter Price of  items 2 = ");
    scanf("%d",&item[1]);
    printf("Enter Price of  items 3 = ");
    scanf("%d",&item[2]);
    item[3]=item[0]+item[1]+item[2];
    printf("Final Cost = %d",item[3]);
    return 0;
 }