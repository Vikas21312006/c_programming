// wap to reverse element of array
//wacp to red and display element of array
#include <stdio.h>
int main()
{
int i,n,temp,rev;
printf("Enter the no. of elements in array: ");
scanf("%d",&n);

int arr[n];//declaration of array
printf("Enter %d elements:\n",n);
for(i=0;i<n;i++)//for insert elements always this line same used in each case
{
printf("Element %d :",i+1);
scanf("%d",&arr[i]);
}
printf("The element of array are:\n");//oringinal array

for (i=0;i<n;i++)
{
printf(" %d\t",arr[i]);
}
for(i=0;i<n/2;i++)//reverse the array
{
temp = arr[i];
arr[i]=arr[n-i-1];
arr[n-i-1]=temp;
}
printf("\n");
printf("Reverse Element of array are: \n");//reverse number print
for(i=0;i<n;i++)
{
printf("%d\t",arr[i]);
}
return 0;
}
