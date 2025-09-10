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

void insertrear(int data)
{
	newnode=(struct Node*)malloc(sizeof(struct Node));
	newnode->data=data;
	newnode->next=NULL;
	if(rear==NULL)
		{
		front=rear=newnode;
		}
	 else{
    	rear->next=newnode;
    	rear=newnode;
    	}
}

void deletefront()
{
	if(front==NULL)
		{
		printf("empty\n");
		}
	else{
		temp = front;
		printf("Deleted from front: %d\n", temp->data);
    	front = front->next;
    	if (front == NULL) 
    	{
        	rear = NULL;
    	}
    	free(temp);
    	}
}

 
void deleterear()
{
	if (rear == NULL) 
		{
		printf("Deque is empty\n");
		}
	else{
		temp = front;
		if(front==rear)
			{
			printf("Deleted from rear: %d\n", temp->data);
			free(temp);
        	front = rear = NULL;
        	}
        else{
        	while (temp->next != rear)
        	{	temp=temp->next;}        	
    		printf("Deleted from rear: %d\n", rear->data);
    		free(rear);
    		rear=temp;
    		rear->next=NULL;
    		}
    	}
}

void display()
{
	temp=front;
	printf("Dequeue: ");
	if(front==NULL)
		{
		printf("empty\n");
		}
	else{
		while(temp!=NULL)
		{
			printf("%d->",temp->data);
			temp=temp->next;
		}
		printf("NULL\n");
		}
}

void main()
{
	insertfront(10);
	insertfront(20);
	insertrear(30);
	insertrear(40);
	
	display();
	
	deletefront();
	deleterear();
	
	display();
}


 
