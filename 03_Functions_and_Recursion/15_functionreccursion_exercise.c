// Sum Of First n Natural Number
 #include<stdio.h>
 int print_sum_of_first(int n);
 int main(){
    printf("Sum oF n natural Number = %d",print_sum_of_first(5));

 }
int print_sum_of_first(int n){
    if(n==1){
        return 1;
    }
    int sumNm1=print_sum_of_first(n-1);
    int SumN=sumNm1+n;
    return SumN;
}