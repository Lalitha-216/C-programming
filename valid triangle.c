#include<stdio.h>
int main()
{
	float a,b,c,sum;
	
	printf("enter the angles of the triangle\n");
	scanf("%f%f%f",&a,&b,&c);
	
	sum=a+b+c;
	if (sum==180)
	{
		printf("It is a valid Triangle");
	}
	else
	{
		printf("It is not a valid Triangle");
	}
	return 0;
}
