#include<stdio.h>
main ()
{
	int a;
		printf("Enter score: ");
		scanf("%d", &a);
	if (a>=90 && a<=100)
	printf("Excellent");
	else if (a>=80 && a<=89)
	printf("Very Good");
	else if (a>=70 && a<=79)
	printf("Good");
	else if (a>=60 && a<=69)
	printf("Needs Improvement");
	else 
	printf("Failing");
}
