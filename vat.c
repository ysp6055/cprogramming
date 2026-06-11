#include<stdio.h>
int main()
{   float final_velocity , distance , velocity , acceleration , time; 
   printf("enter the value of velocity =");
   scanf("%f",&velocity);
   printf("enter the value of acceleration =");
   scanf("%f",&acceleration);
   printf("enter the value of time =");
   scanf("%f",&time);
   final_velocity = velocity + acceleration*time;
   distance = velocity + acceleration*time*time;
   printf("%f\n",final_velocity);
   printf("%f\n",distance);
   return 0;
}
