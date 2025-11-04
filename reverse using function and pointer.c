#include<stdio.h>
#include<conio.h>
int reverse(int *);
void main()
{
	int num,*a;
	printf("Enter any number to find its reverse:");
	scanf("%d",&num);
	a=&num;
	reverse(a);
	getch();
}
int reverse(int *a)
{
	int rev=0,rem,n=*a;
	while(n!=0){
	rem=n%10;
	rev=10*rev+rem;
	n=n/10;}
	printf("The reverse of the number is %d.",rev);
}
