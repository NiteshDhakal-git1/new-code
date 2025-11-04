#include<stdio.h>
#include<string.h>
#include<conio.h>
struct student{
	int class;
	char name[20] address[30];
	float precentage;
};
void main()
{
	struct student si;
	printf("Enter your name:");
	scanf("%s",&si.name);
	printf("Enter your class:");
	scanf("%d",&si.class);
	printf("Enter your address:");
	scanf("%s",&si.address);
	printf("Enter yours marks in precentage;");
	scanf("%f",&si.precentage);
	printf("The man named %s who is from %s has secured %f precentage in grade %d, Thanks.",si.name,si.address,si.precentage,si.class)
}