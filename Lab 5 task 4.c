#include<stdio.h>
#include<math.h>
int main(void)
{
	float radius;
	
	printf("Enter the radius of the circle:");
	scanf("%f", &radius);
	
	float area = M_PI * pow(radius, 2);
	float circumference = 2 * M_PI * radius;
	
	float sqroot = sqrt(radius);
	
	printf("Radius: %.2f \n Area: %.2f \n circumference: %.2f \n square root of radius: %.2f", radius, area, circumference, sqroot);
	
	return 0;
}
