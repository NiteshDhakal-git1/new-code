#include<stdio.h>
#include<conio.h>
struct employee
{
	char name[20],address[30];
	int salary;
};
void main()
{
	struct employee em[3];
	int i,j,temp;

	for(i=0;i<3;i++)
	{
		printf("Enter name of employee:");
		scanf("%s",em[i].name);
		printf("Ennter the address of employee:");
		scanf("%s",&em[i].address);
		printf("Enter the salary of employee:");
		scanf("%d",&em[i].salary);
	}
	{
		for(i=0;i<3;i++)
		{
			for(j=1;j<i-1;j++)
			{
				em[i].salary<em[j].salary)
				{
					temp=em[i].salary;
					em[i].salary=em[j.salary];
					em[j].salary=temp;
				}
			}
		}
	}
	for(i=0;i<3;i++)
	printf("%d",em[i].salary);
	
	getch();


}