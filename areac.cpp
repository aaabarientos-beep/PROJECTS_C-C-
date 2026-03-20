#include <stdio.h>
main ()
{
	float r, pi=3.14, area;
	printf("Enter radius: ");
	scanf("%f", &r);
	area=pi*r*r;
	printf("Area of a circle is %.2f", area);
}
