#include<stdio.h>
int main()
{
   int year;
    printf("enter the year to know whether it is leap year = ");
    scanf("%d", &year);
    
        if (year % 4 == 0  ||  year % 400 == 0 )
        {
              printf("the year is an leap year\n",year); 
               }
            else {
                    printf("the year entered is not an leap year");
                    
       return 0;   
                       }
}
