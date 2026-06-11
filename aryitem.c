#include<stdio.h>
int main()

{
   float price[3];
    printf("enter the value of 1 item\n");
    scanf("%f", &price[0]);
    printf("enter the value of 2nd item\n");
    scanf("%f", &price[1]);
    printf("enter the value of 3 item\n");
    scanf("%f", &price[2]);
     
   printf("total price of 1 item is = %f \n", price[0] +(0.18 * price[0]));
   printf("total price of 2 item is = %f \n", price[1] +(0.18 * price[1]));
   printf("total price of 3 item is = %f \n", price[2] +(0.18 * price[2]));
   
   float totalbill =  (price[0] +(0.18 * price[0])) +  (price[1] +(0.18 * price[1])) +   (price[2] +(0.18 * price[2]));

   printf("the total bill is \n%f", totalbill);

   return 0;
}