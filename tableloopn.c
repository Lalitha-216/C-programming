#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int i=1;
	while(i<=n)
	{
		int a=i*n;
		printf("%d x %d = %d\n",n,i,a);
		
	   i++;
	}
	printf("task completed");
	return 0;
}
