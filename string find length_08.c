#include<string.h>
#include<stdio.h>
int main()
{
int count=0,i=0;
char name[30];
printf("Enter the name: ");
gets(name);
count=strlen(name);
puts(name);
printf("String length is: %d",count);
return 0;
}
