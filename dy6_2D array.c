//program to create a 2-D array
#include<stdio.h>
int main()
{
int rows,cols;
//asking the user for the number of rows and coloum
printf("Enter the number of rows: ");
scanf("%d",&rows);
printf("Enter the number of cols: ");
scanf("%d",&cols);
// Declaration a 2D array with user-space 
int arr[rows][cols];
//Getting the element of 2D arra
printf("Enter the element of the array;\n");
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
