#include<stdio.h>
#include<conio.h>
void main()
{
	int i,num,*a,pro;
	printf("Enter any number to print its table:");
	scanf("%d",&num);
	a=&num;
	for(i=1;i<=10;i++)
	{
		pro=num*i;
		printf("\n%d * %d =%d",*a,i,pro);
	}
	getch();
}