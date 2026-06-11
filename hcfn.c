#include <stdio.h>

    void temperature(int temp);
    
    
    int main()
    {    
        int temp;
        printf("enter the temperature : ");
        scanf("%d" ,&temp);
        
         temperature(temp);
        return 0;
        }
        
        void temperature(int temp)
     {
         if (temp <= 20)
             printf("cold\n");
         else 
               printf("hot\n");
                               
               }     
