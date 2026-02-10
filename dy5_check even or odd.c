//wap to print no. 1-10 in such a way that when no. is odd add 1 and when no. is even subtract 1.
#include <stdio.h>
int main()
{
int i, n;
for(i=1;i<=10;i++)
if (i%2==0)
{
printf("%d",i-1);
}
else
{
printf("%d",i+1);
}
return 0;
}
