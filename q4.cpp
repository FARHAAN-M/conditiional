#include<stdio.h>
int main()
{
	int a,b,d;
	printf("enter the number A:");
	scanf("%d",&a);
	printf("enter the number B:");
	scanf("%d",&b);
	d=a-b;
	if(d%2==0)
		printf("%d number is even");
	else 
		printf("%d number is odd");
	return 0;
}