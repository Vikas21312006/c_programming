#include <stdio.h>//comparing string
int main()
{
char str1[50],str2[50];
int i,temp;
printf("enter the first string: ");
gets(str1);
printf("enter the second string: ");
gets(str2);
for(i=0;str1[i]!='0\';i++)
{
if(str1[i]==str2[i])
{
temp=1;
}
else
{
temp=0;
}
}
str2[i]='\0';
printf("copied string is: ");
puts(str2);
retrun 0;
}
