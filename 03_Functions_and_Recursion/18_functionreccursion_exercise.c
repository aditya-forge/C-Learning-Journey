// Write A function To Print Percentage Of Marks Scored In 3 Subjects Which Is Maths , Science & English
 #include<stdio.h>
 float print_percentage(int P,int C,int E);
 int main(){
    int P,C,E;
    float x = print_percentage(P,C,E);
    printf("Percentage Scored in PCE : %f ",x);
    return 0;
 }
 float print_percentage(int P,int C,int E){
    printf("Enter Marks Scored in Physics : ");
    scanf("%d",&P);
    printf("Enter Marks Scored in Chemistry : ");
    scanf("%d",&C);
    printf("Enter Marks Scored in English : ");
    scanf("%d",&E);
    float Pr = ((P+C+E)/300)*100;
    return Pr;
 }