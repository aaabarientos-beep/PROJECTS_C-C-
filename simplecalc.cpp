 #include<stdio.h>
 main()
 {
 	int a, b;
 	printf("Enter first number:");
 	scanf("%d", &a);
 	printf("Enter second number:");
 	scanf("%d",&b);
 	
 	char d;
 	printf("Enter an operator symbol: ");
 	scanf(" %c", &d);
 	
 	if (d=='+')
 	printf("answer: %d", a+b);
 	else if (d=='-')
 	printf("answer: %d", a-b);
 	else if (d=='/' || d=='÷' )
 	printf("answer: %d", a/b);
 	else if (d=='*')
	printf("answer: %d", a*b);
	else 
	printf("INVALID INPUT");
}
