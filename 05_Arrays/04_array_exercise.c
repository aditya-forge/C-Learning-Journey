// Write a Program to Enter Price Of three Items & Print their final cost with gst
 #include<stdio.h>
 int main(){
    int item[4];
    printf("Enter Price of 3 items = ");
    scanf("%d",&item[0]);
    scanf("%d",&item[1]);
    scanf("%d",&item[2]);
    printf("Final Cost item 1 = %f\n",item[0]+item[0]*0.18);
    printf("Final Cost item 1 = %f\n",item[1]+item[1]*0.18);
    printf("Final Cost item 1 = %f\n",item[2]+item[2]*0.18);
    return 0;
 }