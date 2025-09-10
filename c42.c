#include <stdio.h>
#include<stdlib.h>
#include <stdbool.h>
#define MAX 10
 
int cqueue[MAX];
int rear = 0;
int front = 0;
 
bool isEmpty() {
    return front==rear ;
}

 
bool isFull() {
    return (rear+1)%MAX == front;
}

void enqueue(int item)  
{
int item;
if (isFull())
  printf("Queue Overflow \n");
else
 {
  
 rear = (rear + 1)%MAX;
 cqueue[rear] = item;
 }
}  
void dequeue()  
{
     if(isEmpty())
     {
       printf("\nQueue Underflow \n");
       return ;
     }
    else
    {
    front = (front + 1) %MAX;
    printf("\nElement deleted from queue is : %d\n", cqueue[front]);
    }
}  
void display() 
{
int i;
    if (isEmpty() )
        printf("\nQueue is empty \n");
     else
    {  printf("\nQueue is : ");
        
        for (i = (front+1)%MAX; i != (rear+1)%MAX; i=(i+1)%MAX)
            printf("%d ", cqueue[i]);
        
        printf("\n");
        
    }
}
 
int peek() {
    if (isEmpty()) {
        printf("Queue is empty. Nothing to peek.\n");
        return -1;  
    } else {
        return cqueue[front+1];
    }
}

int main(){
   enqueue(1);
   enqueue(2);
   enqueue(3);
   enqueue(4);
   enqueue(5);
   display();
   dequeue();
   display();
}
