#include<stdio.h>
int main()
{
	int age;
	printf("enter your age:\n");
	scanf("%d",&age);
	
	if(age>=18)
	{
		printf("Hi! you are eligible for voting\n");
		printf("Thank you for using my appliaction\n");
	}
	else
	{
		printf("Sorry!you are not eligible to vote\n");
		printf("you need to wait %d years more to get the vote\n",18-age);
	}
	return 0;
}
