//queue linked list

#include<stdio.h>
#include<stdlib.h>

struct Node{
  int data;
  struct Node* next;
} ;

struct Node* front = NULL;
struct Node* rear = NULL;

void enqueue(){
 
  struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
  printf("Entr the data: ");
  scanf("%d",&newNode->data);
  newNode->next = NULL;
  if (front = NULL){
    front= newNode;
    rear= newNode;
  }
  else{
    rear->next= newNode;
    rear=newNode; 
  }	
}

int dequeue(){
  if (front= NULL){
    printf("underflow..	\n");
  }
  struct Node* temp;
  temp=front;
  int rv=front->data;
    front=front->next;
    if(front==NULL) rear=NULL;
    free(temp);
    return(rv);
    }
}
void displayQ()
{
    struct Node *temp=front;
    while(temp!=NULL)
    {
    printf(" %d---->",temp->data);
    temp=temp->next;
    }
    printf(" NULL");
}
 
 
 void main(){
   enqueue(1);
   enqueue(2);
   enqueue(3);
   enqueue(4);
   enqueue(5);
   enqueue(6);
   displayQ()
   dequeue();
   displayQ();
 }
