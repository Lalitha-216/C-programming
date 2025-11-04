#include<stdio.h>
int main()
{
	int r1,r2,r3;
	float avg;
	
	scanf("%d%d%d",&r1,&r2,&r3);
	
	avg=(r1+r2+r3)/3;
	printf("Average Speed is : %.2f\n",avg);
	printf("Qualified racers speeds are:\n");
	
	if(r1>avg)
	{
		printf("%d\n",r1);
	}
	if(r2>avg)
	{
		printf("%d\n",r2);
	}
	if(r3>avg)
	{
		printf("%d\n",r3);
	}
	return 0;
}
