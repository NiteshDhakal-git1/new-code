#include<stdio.h>
#include<conio.h>
void main()
{
	int a,b;
	a=2,b=3;
	printf("Before swapping: a=%d,b=%d",a,b);
	int temp;
	temp=a;
	a=b;
	b=temp;
	printf("after swapping: a=%d,b=%d",a,b);
	getch();
}