#include <stdio.h>// it work on original value,it is faster than call by value
int swap (int *,int *);
int main()
{
int a =10,b=20;
swap(&a,&b);
printf("The value of Actual Argument a=%d,b=%d",a,b);
return 0;
}
int swap(int *x,int *y)
{
int t;
t=*x;
*x=*y;
*y=t;
printf("The value of formal Parameters x=%d,y=%d\n",*x,*y);//* gives value as it is a,b,'&' gives address of the value
return 0;
}
