#include<stdio.h>
int main()
{
	int row,col,i,j;
	scanf("%d %d",&row,&col);
	int m1[row][col],m2[row][col],m3[row][col];
	printf("enter %d elements for matrix - A\n",row*col);
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			scanf("%d",&m1[i][j]);
		}
	}
	printf("enter %d elements for matrix - B\n",row*col);
		for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			scanf("%d",&m2[i][j]);
		}
	}
		printf("MATRIX _ A IS:\n");
		for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			printf("%d ",m1[i][j]);
		}
		printf("\n");
	}
	
		printf("MATRIX _ B IS:\n");
	
		for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			printf("%d ",m2[i][j]);
		}
		printf("\n");
	}
	
		printf("\n");
	
	printf("The sum of matrixes A and B is :\n");
		for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
		  m3[i][j]=m1[i][j]+m2[i][j];
		  printf("%d ",m3[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
