#include <stdio.h>
#include<conio.h>
int main()
{
	FILE *f1,*f2,*f3;
	int n,i;
	printf("Enter the number: ");

	f1=fopen("integer.txt","w");
	if(f1 == NULL)
	printf("error");
	return 1;
	for(i=1;i<10;i++)
	{
		scanf("%d",&n);
		fprintf(f1, "%d\n",n);
	
	}
	fclose(f1);
	f1 = fopen("integer.txt","r");
	f2 =fopen("even.txt","w");
	f3 =fopen("odd.txt","w");
	while((fscanf(f1,"%d",&n)!=EOF))
	{
	if(n%2==0)
	{
	putw(n,f2);
	}
	else
	{
	putw(n,f3);
	}
	}
	fclose(f1);
	fclose(f2);
	fclose(f3);
}

