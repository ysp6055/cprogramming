#include<stdio.h>
int main()
{
	   float length , breadth , height ;
	   float volume , surface_area;
	   printf("enter the lenght(l) = ");
	   scanf("%f",&length);
	   printf("enter the breadth(b) = ");
	   scanf("%f",&breadth);
	   printf("enter the height(h) = ");
	   scanf("%f",&height);
	   surface_area = 2*(length*breadth + length*height + breadth*height);
	   volume = length * breadth * height;
	   printf("%f\n",surface_area);
	   printf(" %f\n",volume);
	   return 0;
}
