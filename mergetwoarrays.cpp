#include<stdio.h>
int main()
{
	int a[20],b[20],c[40],n,m,i,j,s,temp;
	printf("enter the limit of first array");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("enter the elemnts of first array [%d]",i);
		scanf("%d",&a[i]);
	}
	printf("enter the limit of second array");
	scanf("%d",&m);
	for(j=0;j<m;j++)
	{
		printf("enter the elemnts of second array [%d]",j);
		scanf("%d",&b[j]);
	}
	printf("elemnts in first array:");
	for(i=0;i<n;i++)
	{
		printf("%d",a[i]);
	}
	printf("elemnts in second array");
	for(j=0;j<m;j++)
	{
		printf("%d",a[j]);
	}
	s=n+m;
	
	for(i=0;i<n;i++)
	{
		c[i]=a[i];
	}
	for(j=0;j<m;j++)
	{
		c[n]=b[j];
		n++;
	}
	printf("the merged array is");
	for(i=0;i<s;i++)
	{
		printf("%d",c[i]);
	}
	for(i=0;i<s;i++)
	{
		for(j=0;j<s-i-1;j++)
		{
		
		if(c[j]>c[j+1])
		{
		
		temp=c[j];
		c[j]=c[j+1];
		c[j+1]=temp;
	}
	}
}
printf("the sorted and merged array is");
for(i=0;i<s;i++)
{
	printf("%d",c[i]);
}
}