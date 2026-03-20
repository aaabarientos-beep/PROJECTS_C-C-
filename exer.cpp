#include<stdio.h>
main()
{
	int a,b,c,sum,ave;
	printf("Enter the first integer");
	scanf("%d",&a);
	printf("Enter the second integer");
	scanf("%d",&b);
	printf("Enter the third integer");
	scanf("%d",&c);
	sum=a+b+c;
	ave=sum/3;
	printf("Average= %d",ave);
}
