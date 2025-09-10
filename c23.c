#include <stdio.h>

 
int stack[32];
int top=-1;

void conv(int num)
{
	while(num)
	{
		top++;
		stack[top]=num%2;
		num/=2;
	}
}

void disp()
{
	printf("Binary:\n");
	for(int i=top;i>=0;i--)
		printf("%d",stack[i]);
	printf("\n");
}

void main()
{
	int num;
	printf("Enter number to convert to binary:");
	scanf("%d",&num);
	conv(num);
	disp();
}
