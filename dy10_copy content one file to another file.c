#include <stdio.h>
#include<conio.h>
int main()
{
	FILE *f1,*f2;
	char ch;
	printf("Enter the data: ");

	f1=fopen("data.txt","w");
	while((ch=getchar())!=EOF)
	{
		putc(ch, f1);
	
	}
	fclose(f1);
	f1 = fopen("data.txt","r");
	f2 =fopen("copy.txt","w");
	while((ch=getc(f1))!=EOF)
	{
		putc(ch,f2);
	}
	fclose(f1);
	fclose(f2);
}

