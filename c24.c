#include <stdio.h>
#include <string.h>
#define MAX 100

  
int S[MAX];
int top=-1;

void push(int data)
{
	if(top==MAX-1) printf("OverFlow\n");
	else
	{
	top++;
	S[top]=data;
	}
}

char pop()
{
	if(top==-1) printf("UnderFlow\n");
	else
	{
	char a=S[top];
	top--;
	return a;
	}
}

int ispal(char str[])
{
	int len = strlen(str);
	
	for(int i=0; i<len;i++) 
		push(str[i]);
	
	for(int i=0; i<len;i++)
		if(str[i] != pop()) return 0;
	return 1;
	
}

void main()
{
	char str[MAX];
	
	printf("Enter a string: ");
	scanf("%s",str);
	
	if(ispal(str)) printf("is palindrome\n");
	else printf("is not palindrome\n");
}
