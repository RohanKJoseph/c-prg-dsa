#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
}*front=NULL,*rear=NULL,*temp, *newnode;

void insertfront(int data)
{
	newnode=(struct Node*)malloc(sizeof(struct Node));
	newnode->data=data;
	newnode->next=NULL;
	if(front==NULL)
		{
		front=rear=newnode;
		}
	 else{
    	newnode->next=front;
    	front=newnode;
    	}
}

char deletefront()
{
	if(front==NULL)
		{
		return '\0';
		}
	else{
		temp = front;
		int data=temp->data;
		front = front->next;   	
    		if (front == NULL) 
    		{
        		rear = NULL;
    		}
    		free(temp);
    		return (char) data;
    		}
}

void display()
{
	temp=front;
	printf("stack: ");
	if(front==NULL)
		{
		printf("empty\n");
		}
	else{
		while(temp!=NULL)
		{
			printf("%d ",temp->data);
			temp=temp->next;
		}
		printf("\n");
		}
}
void push(int data)
{
	insertfront(data);
}

int pop()
{
	char data = deletefront();
	if (data!='\0') return (int) data;
	else printf("stack empty");
}

void main()
{
	push(10);
	push(20);
	push(30);
	
	display();
	
	printf("popping: %d\n",pop());
	printf("popping: %d\n",pop());	
	
	display();
}


