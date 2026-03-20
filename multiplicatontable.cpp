#include<stdio.h>
main ()
{
	int a;
	printf("Enter a number: ");
	scanf("%d", &a);
	for (int x=1;x<=10;x++)
	printf("%d x %d = %d\n", a, x, a*x);
}
