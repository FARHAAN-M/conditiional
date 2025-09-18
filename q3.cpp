#include<stdio.h>
int main()
{
	int a;
	printf("enter the number A:");
	scanf("%d",&a);
	if(a%2==0)
		printf("%d number is even");
	else 
		printf("%d number is odd");
	return 0;
}