#include<stdio.h>
#include<conio.h>
int larger(int *,int*);
void main()
{
	int a,b,*x,*y;
	printf("Enter two number to find the greatest one:");
	scanf("%d%d",&a,&b);
	x=&a;
	y=&b;
	larger(x,y);
	getch();
}
int larger(int *x,int*y)
{
	if(*x>*y)
	{
		printf("%d is greater then %d.",*x,*y);
	}
	else
	{
		printf("%d is greater then %d.",*y,*x);
	}
}