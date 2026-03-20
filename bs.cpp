#include<stdio.h>
main()
{
	float bs;
	printf("Enter Basic Salary:");
	scanf("%f",&bs);
	if (bs<21000)
	printf("NETPAY=%.2f");
	else
	printf("NETPAY=%.2f",bs-bs*.13);
}
