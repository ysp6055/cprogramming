#include<stdio.h>
int main()
{
	    float percentage , total_marks; 
	    float sub1 , sub2 , sub3;
	    printf("enter the marks for sub1 =");
	    scanf("%f",&sub1);
	    printf("enter the marks for sub2 =");
	    scanf("%f",&sub2);
	    printf("enter the marks for sub3 =");
	    scanf("%f",&sub3);
	    total_marks = sub1 + sub2 + sub3;
	    percentage = total_marks / 3;
                  if (sub1 < 33 || sub2 < 33 || sub3 < 33)
                     {
                     printf("you are fail try harder\n"); 
                     }
                else  {printf("you are passed in all subjects\n",total_marks); 
                }
                if (percentage  < 40 ){
                     printf("you are fail\n");
                     }
                 else if (percentage >40  &&  (sub1 > 33 || sub2 > 33 || sub3 > 33)) 
                 {
                      printf("congratulatons  you are passed\n",percentage);
               }
                
                  return 0;    
}
