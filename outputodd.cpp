 #include<stdio.h>
 main ()
 {
 	int a, b, ctr, odd=0;
 	printf("Enter number of integers: ");
 	scanf("%d", &a);
 	printf("Enter %d of integers: ", a);
 	for (ctr=1;ctr<=a;ctr++)
 	{
 		scanf("%d", &b);
 		if (b%2==1)
 		odd++;
 	}
 	printf("Total of ODD integers: %d", odd);
 }
