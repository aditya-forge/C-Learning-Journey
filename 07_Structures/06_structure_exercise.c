// Fixed Deposit Problem 
 #include<stdio.h>
 #include<string.h>
 struct Costumer{
    char Name[100];
    int Bank_Account_Number;
    float Fixed_Deposit_Ammount;
    float Return_Ammount;
    int Time; // in years
 };
 int main(){
    struct Costumer C[100],T[250],A[1000],SC[300];
    strcpy(C[0].Name,"Arpit Kumar");
    C[0].Bank_Account_Number=1234;
    C[0].Fixed_Deposit_Ammount=20000;
    C[0].Time=2;
    C[0].Return_Ammount=C[0].Fixed_Deposit_Ammount*8.5*C[0].Time;
    printf("Name : %s\nBank Account Number : %d\nFixed Deposit Ammount : %f\nTime : %d\nReturn Ammount : %f\n",  C[0].Name,C[0].Bank_Account_Number,C[0].Fixed_Deposit_Ammount, C[0].Time,C[0].Return_Ammount);
    return 0;
 }