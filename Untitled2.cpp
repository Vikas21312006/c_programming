#include<string.h>
#include<stdio.h>
int main()
{
int count=0,i=0;
char name[30];
printf("Enter the name: ");
gets(name);
while(name[i]!='\0')
{
count++;
i++;
}
printf("%d",count);
return 0;
}
