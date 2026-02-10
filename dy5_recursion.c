
if (n==1)//base case[termination]
return 1;
}
else
{
return 1 + fun(n-1);//recursive case
}
int main()
{
int n=3;
printf("%d",fun(n));
return 0;
}#include <stdio.h>
int fun(int n)
{
