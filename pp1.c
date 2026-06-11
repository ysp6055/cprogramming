#include<stdio.h>
int main() {
   int n,i,sum=0, a[100];
   printf("Enter a number:");
   scanf("%d",&n);
   printf("Enter array elements:");
    for(i=0;i<n;i++)
    {
       scanf("%d",&a[i]);
       
       sum=sum+a[i];
       }
       printf("sum of array:%d\n",sum);
       return 0;
       }
