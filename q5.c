#include<stdio.h>
int main()
{
	int a;
	printf("enter the number A:");
	scanf("%d",&a);
	if(a>=100 && a<=999 || a>=100 && a<=-999)
		printf("the number enter is 3 digit");
	else 
		printf("the number enter is not 3 digit");
	return 0;
}