#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int S[MAX], top = -1;
int aux[MAX], auxTop = -1;

void push(int data)
{
	if(top==MAX-1) printf("OverFlow\n");
	else
	{
	top++;
	S[top]=data;
	}
}

void auxPush(int x) {
    if (auxTop < MAX - 1)
        aux[++auxTop] = x;
}

int pop()
{
	if(top==-1) 
	{printf("UnderFlow\n"); return -1;}
	else
	{
	return S[top--];
	}
}

int auxPop() {
    if (auxTop >= 0)
        return aux[auxTop--];
    else
        return -1;
}

void display()
{
	printf("Stack:\n");
	for(int i=top;i>=0;i--)
		printf("%d\n",S[i]);
	printf("\n");
}

int search(int key) {
    int found = 0;
    while (top >= 0) {
        int val = pop();
        if (val == key)
            found = 1;
        auxPush(val);   
    }

 
    while (auxTop >= 0) {
        push(auxPop());
    }

    return found;
}

void main()
{
	int n,num;
	printf("Number of element: ");scanf("%d",&n);
	printf("Enter elements:\n");
	for(int i=0;i<n;i++) 
	{scanf("%d",&num); push(num);}
	
	display();
	
	printf("Enter element to search:"); scanf("%d",&num);
	
	if (search(num))
        printf("found in stack.\n");
    else
        printf("not found in stack.\n", num);
        
    display();
}


