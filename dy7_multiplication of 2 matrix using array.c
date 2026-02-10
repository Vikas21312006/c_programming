#include<stdio.h>//multiply of 2 matrix
int main()

{
int a[10][10],b[10][10],c[10][10];
int i,j,k,r1,r2,c1,c2,sum=0;
printf("Enter the number of matrix 1: ");
scanf("%d,%d",&r1,&c1);
printf("Enter the number of matrix 2: ");
scanf("%d,%d",&r2,&c2);
if(c1!=r2)
{
printf("Multiplication not possible");
}
else
{
printf("Enter the element of first matrix: ");
}
for(int i=0;i<r1;i++)
{
	for(int j=0;j<c2;j++)
	{
	printf("")
}
printf("resultant matrix is \n");
for(i=0;i<r1;i++){
	for(j=0;j<c1;j++)
	{
		printf("%d",c[i][j]);
	}
}
printf("\n");
return 0;

}

