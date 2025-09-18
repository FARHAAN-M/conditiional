#include<stdio.h>
int main()
{
	int a,b;
	scanf("%d %d",&a,&b);
	if(a,b>0){
		if(a>b)
			printf("%d is the smallest number",a,b);
		else
			printf("%d is the greatest  number",a,b);
	}
	else
		printf ("%d it is not the number,a,b");
	return 0;
}