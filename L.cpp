#include<stdio.h>
#include<ctype.h>
main()
{
	char L;
	printf("Enter letter grade:");
	L=getchar();
	switch(toupper(L))
	{
		case 'A':printf("Outstanding");break;
		case 'B':printf("Very Satisfactory");break;
		case 'C':printf("Satisfactory");break;
		case 'D':printf("Needs Improvment");break;
		default:printf("INVALID");
	}
}
	
