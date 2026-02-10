#include <stdio.h>
int main()
{
	FILE *fp;
	fp = fopen("vsi.txt","a");
	fprintf(fp," Always be Happy");
	fclose(fp);
}
