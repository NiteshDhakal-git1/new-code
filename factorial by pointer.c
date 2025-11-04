#include<stdio.h>
#include<conio.h>
void main()
{
	int i,fact=1,num,*a;
	printf("Enter number to find its factorial:");
	scanf("%d",&num);
	a=&num;
	for(i=1;i<=*a;i++)
	{
		fact=fact*i;
	}
	printf("Factoral=%d",fact);
	getch();
}