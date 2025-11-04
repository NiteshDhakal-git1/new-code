#include<stdio.h>
#include<conio.h>
void main()
{
	int *x,num;
	printf("ENter any number:");
	scanf("%d",&num);
	x=&num;
	if(*x%2==0)
	{
		printf("The number %d is even.",*x);
	}
	else 
	{
		printf("The number %d is odd.",*x);
	}
	getch();
}