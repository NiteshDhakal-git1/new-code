#include<stdio.h>
#include<conio.h>
int swape(int *,int*);
void main()
{
	int a,b,*x,*y;
	printf("Enter two number seperated by space:");
	scanf("%d%d",&a,&b);
	x=&a;
	y=&b;
	swape(x,y);
	getch();
}
int swape(int *x,int *y) 
{
	int temp;
	temp=*x;
	*x=*y;
	*y=temp;
	printf(" The swapped value is %d and %d.",*x,*y);

}