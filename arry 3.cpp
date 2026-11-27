#include <stdio.h>
int i,n,max;
printf ("enter the size of an arry");
scanf("%d",&n);
for(i=0;i<n;i++)
{
	int a[n];
	max=a[0];
	printf("enter the elemts:");
	scanf("%d",&a[i]);
	if(a[i]>max)
	{
		ifmax=a[i];
	}
	printf("Largest=%d",max);
	return 0;
}

