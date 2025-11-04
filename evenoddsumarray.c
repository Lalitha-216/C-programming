#include<stdio.h>
int main()
{
	int size,i,sum=0;
	scanf("%d",&size);
	int arr[size];
	//Reading of array
	for(i=0;i,size;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(i=0;i,size;i++)
	{
	   if(arr[i]%2===0)
	   {
	   	even=even+arr[i];
	   }
       else
       {
       	odd=odd+arr[i];
	   }
	}
	printf("sum of even numbers is %d\n",even);
	printf("sum of odd numbers is %d\n",odd);
	
	return 0;
}
