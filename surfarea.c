#include<stdio.h>
#define PI 3.14
int main()
{
    float radius, height;
    float surface_area , volume;
    printf("enter the radius of cylender =");
    scanf("%f",&radius);
    printf("enter the height of cylender =");
    scanf("%f",&height);
    surface_area = 2*PI*radius*radius*height+2*PI*radius*height;
    volume = PI*radius*radius*height;
    printf("%f,\n",surface_area);
    printf("%f,\n",volume);
    return 0;  
}
