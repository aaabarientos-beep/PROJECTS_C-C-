#include<stdio.h>
main ()
{
	int a;
	printf("Enter a number:");
	scanf("%d",&a);
	char d;
	if (a%2==1)
	printf("%d is ODD", a);
	else 
	printf("%d is EVEN",a);
}
