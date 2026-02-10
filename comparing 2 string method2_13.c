#include<stdio.h>
#include<string.h>
int main()
{
int flag;
char s1[14],s2[12];
printf("enter string 1: ");
gets(s1);
printf("enter string 2: ");
gets(s2);
flag=strcmp(s1,s2);
if(flag==0)
printf("same");
else
printf("Not equal");
return 0;
}
