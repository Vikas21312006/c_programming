//wap to search element in the array
#include <stdio.h>
int main()
{
int i,n,item,a;
printf("Enter the no. of elements in array: ");
scanf("%d",&n);

int arr[n];//declaration of array
printf("Enter %d elements:\n",n);
for(i=0;i<n;i++)//for insert elements always this line same used in each case
{
printf("Element %d :",i+1);
scanf("%d",&arr[i]);
}
printf("The element of array are:\n");

for (i=0;i<n;i++)
{
printf(" %d\t",arr[i]);
}
printf("\nelement to be searched:");
scanf("%d",&item)
printf("\n")
for(i=0;i>0;i++);
{
if(arr[i]==item)
{
printf(" Element %d at position %d",arr[i]);
}
}
return 0;
}
