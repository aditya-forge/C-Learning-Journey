// Create a Structure To Store Vectors and Thean Make a Function To Return Sum Of 2 Vectors
#include<stdio.h>
struct vector{
    int X;
    int Y;
};
int printvectorsum(struct vector V1,struct vector V2, struct vector sum);
int main(){
    struct vector V1={1,3};
    struct vector V2={5,8};
    struct  vector sum={0};
    printvectorsum(V1,V2,sum);
    return 0;
}
int printvectorsum(struct vector V1,struct vector V2, struct vector sum){
   sum.X=V1.X+V2.X;
   sum.Y=V1.Y+V2.Y;
   printf("%d\n",sum.X);
   printf("%d\n",sum.Y);
}