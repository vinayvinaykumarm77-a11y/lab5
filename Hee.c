#include<stdio.h>
int main()
{
int arr[50],n,key,i,found=0;
printf("entrer the no of elements:");
scanf("%d",&n);
if(n>50||n<=0)
{
printf("error:no of element must be with 1to50.\n");
return 1;
}
printf("enter arry elements:\n");
for(i=0;i<n;i++)
{
scanf("%d",&arr[i]);
}
printf(" enter array element to search:");
scanf("%d",&key);
for (i=0;i<n;i++)
{
if(arr[i]==key)
{
printf("element%d found at positon%d\n",key,i+1);
found=1;
break;
  }
 }
 if (found==0)
 {
 printf("eiement%d not found in the array.\n",key);
 }
 return 0;
 }
