# include<stdio.h>//wap to add two matrix
int main()
{
int rows,cols,rows1,cols1;
printf("Enter the number of rows: ");
scanf("%d",&rows);
	
printf("Enter the number of columns: ");
scanf("%d",&cols);
printf("Enter the number of rows: ");
scanf("%d",&rows1);
	
printf("Enter the number of columns: ");
scanf("%d",&cols1);
	
int arr[rows][cols]; 
	
printf("Enter the element of the array;\n"); //Getting the element of 2D array
for(int i=0;i<rows;i++)
{
	for(int j=0;j<cols;j++)
	{
		printf("Element at [%d][%d]: ",i,j);
		scanf("%d",&arr[i][j]);
	}
}
	printf("\n2D Array:\n");
	for (int i=0;i<rows;i++)
	{
		for(int j=0;j<cols;j++)
		{
			printf("%d\t",arr[i][j]);
		}
	printf("\n\n");
	}
int arr[rows1][cols1]
printf("Enter the element of the array;\n"); //Getting the element of 2D array
for(int i1=0;i1<rows1;i1++)
{
	for(int j1=0;j1<cols1;j1++)
	{
		printf("Element at [%d][%d]: ",i1,j2);
		scanf("%d",&arr[i1][j1]);
	}
}
	printf("\n2D Array:\n");
	for (int i1=0;i1<rows1;i1++)
	{
		for(int j1=0;j1<cols1;j1++)
		{
			printf("%d\t",arr[i1][j1]);
		}
	printf("\n\n");
	}
for (int i1=0;i1<rows;i1++)
{
	for (int j1=0;j1<cols1;j1++)
{

		sum [i2][j2]=matrix[i][j]+matrix[i1][j1];
		printf("sum of matrices %d",sum[i2][j2]);
	}
}
return 0;	
}
