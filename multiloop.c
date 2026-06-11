#include <stdio.h>

int main() {
    int n, sum , i;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= 10; i++) {
           sum = (n * i);
         printf("%d\n",sum);
            }

    return 0;
}

