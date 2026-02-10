#include <stdio.h>

int main()
{
char str[50],rev[50];
int i,j;
printf("Enter string: ");
gets(str);
for(i=0;str[i]!='\0';i++);
for(i=i-1,j=0;i>=0;i--,j++)
{
rev[j]=str[i];
}
rev[j]='\0';
printf("reversed string is: ",rev[j]);
puts(rev);
if(str==rev)
{
printf("is a pallendrome: ");
}
else
{
printf("is not a  pallendrome:");
}
return 0;
}

