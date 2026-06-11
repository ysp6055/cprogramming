#include <stdio.h>

int main()
{
    int aadhar[5];

    // Input
    for (int i = 0; i < 5; i++)
    {
        printf("Enter aadhar %d: ", i + 1);
        scanf("%d", &aadhar[i]);
    }

    // Output
    for (int i = 0; i < 5; i++)
    {
        printf("Aadhar no = %d\n", &aadhar[i]);
    }

    return 0;
}

           
