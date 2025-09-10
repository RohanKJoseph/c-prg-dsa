#include<stdio.h>
#include<stdlib.h>
#define MAX 100

int queue[MAX];
int front=-1 , rear = -1 ;

void enQueue(int num){
  if (rear == MAX-1){
    printf("Queue overflow..\n");
  }
  queue[++rear]= num;
}

void deQueue(){
  if (front == rear){
    printf("Queue underflow..");
  }
 
  front++;
  printf("%d removed..\n",queue[front]);
}

void display(){
  if (front == rear){
    printf("Queue underflow..");
  }
  printf("Queue elements....\n");
  for (int i= front+1 ; i<=rear ; i++){
    printf("%d \n",queue[i]);
  }
}

void peek(){
  if (front == rear){
    printf("Queue underflow..");
  }
  printf("First element : %d",queue[front+1]);
}
void main(){
enQueue(1);
enQueue(2);
enQueue(3);
enQueue(4);
display();
deQueue();
display();
peek();
}



