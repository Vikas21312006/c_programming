#include<stdio.h>
int sum(void);
void main()
{
int s;
s=sum();
printf("sum=%d",s);

}
int sum()
{
int a,b,sum=0;
printf("Enter the number a and b: ");
scanf("%d %d",&a, &b);
sum=a+b;
return sum;
printf("Hello");//after return it will not excute 
}
