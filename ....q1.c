#include<stdio.h>
int main()
{
	int a,b;
	printf("enter the number:");
	scanf("%d %d",&a,&b);
	if(a<b)
		printf("%d number is great",b);
	else 
		printf("%d number is small",a);
	return 0;
}