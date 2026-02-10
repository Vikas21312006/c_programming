#include<stdio.h>
int main()
{
int i;
int arr1[5],arr2[5],sumarr[5];
for(i=0;i<5;i++)
scanf("%d",&arr1[i]);
for(i=0;i<5;i++)
scanf("%d",&arr2[i]);
for(i=0;i<5;i++)
{
sumarr[i]=arr1[i]+arr2[i];
printf("\n third array element at index %d is:%d",i,sumarr[i]);
}
return 0;
}
