#include<stdio.h>
int main()
{
	int i,key,n,found=0,pos=0;
	printf("Enter the size of the array\n");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++)
	scanf("%d",&arr[i]);
	printf("Enter the key element to search in the given array");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(key==arr[i])
		{
			found=1;
			pos=i;
			break;
		}
	}
	if(found==1)
	{
		printf("%d found at %d the given array",key,pos);
	}
	else
	{
		printf("%d not found in the given array",key);
	}
	return 0;
}
