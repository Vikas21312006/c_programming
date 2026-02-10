#include<stdio.h>
#include<string.h>
int main()
{
int flag=0;
int i;
char s1[14],s2[12];
printf("enter string 1: ");
gets(s1);
printf("enter string 2: ");
gets(s2);
for(i=0;s1[i]!='\0'||s2[i]!='\0';i++)
{
if(s1[i]!=s2[i])
{
flag=1;
break;
}
}
if(flag==0)
printf("Same");
else
printf("Not Same");
return 0;
}
