#include<stdio.h>
#include<string.h>
int main()
{
int i,j,l;
char s1[30],ch;
printf("enter string: ");
gets(s1);
l=strlen(s1);
//for(i=0;i<l/2;i++)
///{
//ch=s1[i];
//s1[i]=s1[l-1-i];
//s1[l-1-i]=ch;
//}
for(i=0,j=l-1;i<j;i++,j--)
ch=s1[i];
s1[i]=s1[j];
s1[j]=ch;
printf("%s",s1);
return 0;
}
