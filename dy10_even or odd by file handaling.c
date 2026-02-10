#include <stdio.h>
#include<conio.h>
int main()
{
	FILE *f1,*f2,*f3;
	int n,i;
	printf("Enter the number: ");

	f1=fopen("integer.txt","w");
	while ((n=getchar())!=EOF)
	{
		putw(n,f1);
	}
	fclose(f1);
	f1 = fopen("integer.txt","r");
	f2 =fopen("even.txt","w");
	f3 =fopen("odd","w");
	while((n=getw(f1))!=EOF)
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

