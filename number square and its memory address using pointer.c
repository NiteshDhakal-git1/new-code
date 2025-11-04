#include<stdio.h>
#include<conio.h>
#include<math.h>
void main()
{
	int num,*a,*s,sq;
	printf("Enter any number :");
	scanf("%d",&num);
	a=&num;
	printf("THE square of the given number is %d",(int)pow(*a,2));
	printf("The address of number is %d",a);
	getch();
}