#include<stdio.h>
int main()
{
	int salary;
	double HRA,DA,gs;
	scanf("%d",&salary);
	if (salary<=10000)
	{
		HRA=0.2*salary;
		DA=0.8*salary;
	}
	else if(salary>10000 && salary<=20000)
	{
		HRA=0.25*salary;
		DA=0.9*salary;
	}
	else
	{
		HRA=salary*0.3;
		DA=salary*0.95;
    }
	gs=salary+HRA+DA;
	printf("basic salary=%d\n",salary);
	printf("HRA=%.2lf\n",HRA);
	printf("DA=%.2lf\n",DA);
	printf("ga=%.2lf\n",gs);
	return 0;
}
