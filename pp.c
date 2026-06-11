#include<stdio.h>
int add(int a, int b){
     return a+b;
     }
     int main(){
     
     int num1,num2,result;
     printf("Enter a number:");
     scanf("%d %d",&num1,&num2);
     result = add(num1 , num2);
     printf("Addition:%d\n",result);
     return 0;
     }

