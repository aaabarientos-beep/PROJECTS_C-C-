#include<stdio.h>
main()
{
	int a;
	long int factorial=1;
	
	printf("Enter a positive number: ");
	scanf("%d", &a);
	
	for (int x=1;x<=a;x++)
	factorial=factorial*x;
	printf("%d! = %d", a, factorial);
}
