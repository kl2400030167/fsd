#include<stdio.h>
int main()
{
	int a[100][100];
	int b[100][100];
	int c[100][100];
	int i,j,m,n;
	printf("\nEnter number of rows and columns");
	scanf("%d",&m,&n);
	printf("\nEnter elements in matrix A:");
	for(i=0;i<m;i++)
	for(j=0;j<n;j++)
	scanf("%d ",a[i][j]);
	printf("\nEnter elements in matrix B:");
	for(i=0;i<m;i++)
	for(j=0;j<n;j++)
	scanf("%d ",b[i][j]);
	for(i=0;i<m;i++)
	for(j=0;j<n;j++)
	c[i][j]=a[i][j]+b[i][j];
	printf("\nmatrix A:\n");
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	printf("\nmatrix B:");
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
			printf("%d ",b[i][j]);
			
		}
		printf("\n");
	}
	printf("sum of two matrices:\n");
	for(i=0;i<m;i++)
	for(j=0;j<n;j++)
	c[i][j]=a[i][j]+b[i][j];
	for(i=0;i<m;i++){
		for(j=0;j<n;j++)
		{
			printf("%d ",c[i][j]);
		}
	}printf("\n");
	
	
}
