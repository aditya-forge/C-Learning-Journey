// Enter address (House No,Block No , City , State )of 5 People
#include<stdio.h>
typedef struct Address{
    int Hous_No,block;
    char city[100],state[100];
}a;
void printadd(a add);
int main(){
   a add[100];
   printf("Enter Address Of 1 Person = ");
   scanf("%d",&add[0].Hous_No);
   scanf("%d",&add[0].block);
   scanf("%s",&add[0].city);
   scanf("%s",&add[0].state);


   printf("Enter Address Of 2 Person = ");
   scanf("%d",&add[1].Hous_No);
   scanf("%d",&add[1].block);
   scanf("%s",&add[1].city);
   scanf("%s",&add[1].state);


   printf("Enter Address Of 3 Person = ");
   scanf("%d",&add[2].Hous_No);
   scanf("%d",&add[2].block);
   scanf("%s",&add[2].city);
   scanf("%s",&add[2].state);


   printf("Enter Address Of 4 Person = ");
   scanf("%d",&add[3].Hous_No);
   scanf("%d",&add[3].block);
   scanf("%s",&add[3].city);
   scanf("%s",&add[3].state);

   printf("Enter Address Of 5 Person = ");
   scanf("%d",&add[4].Hous_No);
   scanf("%d",&add[4].block);
   scanf("%s",&add[4].city);
   scanf("%s",&add[4].state);

   printadd(add[0]);
   printadd(add[1]);
   printadd(add[2]);
   printadd(add[3]);
   printadd(add[4]);

}
void printadd(a add){
    printf("address :%d,%d,%s,%s\n",add.Hous_No,add.block,add.city,add.state);
}