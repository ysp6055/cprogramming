#include<stdio.h>
int main() {
int n, i , j , count;
for(i=2;i<=500; i++) {
    count = 0;
    for (j=1; j<=i;j++){
       if(i%j ==0)
       count++;
       
       }
       if(count == 2)
       printf(" %d ",i);
       
       }
      return 0;
       }
