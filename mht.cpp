#include<stdio.h>
int main()
{
	int rows,cols;
	printf("Enter the number of rows: ");
	scanf("%d",&rows);
	
	printf("Enter the number of columns: ");
	scanf("%d",&cols);
	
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
//displaying the 2d array
	printf("\n2D Array:\n");
	for (int i=0;i<rows;i++)
	{
		for(int j=0;j<cols;j++)
		{
			printf("%d\t",arr[i][j]);
		}
	printf("\n\n");
	}
return 0;
}

