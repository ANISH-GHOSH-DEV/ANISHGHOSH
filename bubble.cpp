// write a c program bubble short:-
#include <stdio.h>
int main ()
{
	int i,n,j,temp;
	printf("Enter the size of the arry");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	//bubblesort
	for(i=0;i<n;j++)
	{
		for (j=0;j<n-i;j++)
		{
			if(a[j]<a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
		printf("shoted arry:/n");
		for(i=0;i<n;i++)
		{
			printf("%d",a[i]);
		}
		
	}
	return 0;
}

