#include <stdio.h>
#include<conio.h>
int main()
{
	FILE *fp1
	char ch;
	printf("Enter the data: ");
	fp1=fopen("vsi","w");
	while((ch=getchar())!=EOF)
	{
		putc(ch, fp1);
	}
	fclose(fp1);
	fp1 = fopen("vsi", "r");
	while((ch=getc(fp1))!=EOF)
	{
		printf("%c,ch");
	}
	fclose(fp1);
}
