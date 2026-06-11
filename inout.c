#include<stdio.h>
int main()
     {
     	#define PI  3.14
	float perimeter , area;
	float inner_radius , outer_radius;
	printf("enter the inner radius (a)");
	scanf("%f",&inner_radius);
	printf("enter the outer radius(b)");
	scanf("%f",&outer_radius);
	perimeter = 2*PI*(inner_radius + outer_radius);
	area = PI* ( outer_radius*outer_radius - inner_radius*inner_radius );
	printf("%f\n",perimeter);
	printf("%f\n",area);
           return 0;
      }

