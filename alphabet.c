#include<stdio.h>
int main()
{
        char lower_case , upper_case , alphabet;
        printf("enter the alphabet = ");
        scanf("%c",&alphabet);
     if (alphabet >= 'a' && alphabet <= 'z')
        {
           printf("the alphabet is in lowercase\n",lower_case);
        }       
        else if (alphabet >= 'A'  && alphabet <= 'Z')
                {
                   printf("the alphabet is in uppercase\n",upper_case);
                } 
}
