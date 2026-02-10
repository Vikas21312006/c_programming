#include <stdio.h>
#include <string.h>
union Data 
{
	int i;
	float f;
	char str[20];	
};
int main()
{
	union Data data;
	data.i = 10;
	printf("Interger: %d\n", data.i);
	
	data.f= 220.5;
	printf("Float: %.2f\n",data.f);
	
	strcpy(data.str, "C programming");
	printf("string: %s\n",data.str);
	
return 0;
}
