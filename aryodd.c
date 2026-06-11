#include <stdio.h>

int countodd(int arr[] , int n);


int main()
{ 
    int arr[] = {1,2,3,4,5,6,7};
       countodd(arr , 7);
      
       return 0;
}
    int countodd(int arr[] , int n)

    {
        for(int i = 1 ; i <= n ; i++)
           {
            if (arr[i] % 2 != 0)
              {
                printf("the odd number are :- %d\n",arr[i]);
              }
           }
           return 0;
    }