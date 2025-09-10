#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int deque[MAX];
int front = -1, rear = -1;

 
int isFull() {
    return ((rear + 1) % MAX == front);
}
int isEmpty() {
    return (front == -1);
}

 
void insertFront(int data) {
    if (isFull()) {
        printf("Overflow!.\n");
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else {
    	front = (front - 1 + MAX) % MAX; 
    }
    deque[front] = data;
    printf("Inserted %d at front.\n", data);
}

 
void insertRear(int data) {
    if (isFull()) {
        printf("Overflow.\n");
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }
    deque[rear] = data;
    printf("Inserted %d at rear.\n", data);
}

 
void deleteFront() {
    if (isEmpty()) {
        printf("Deque Underflow! Cannot delete from front.\n");
        return;
    }
    printf("Deleted element from front: %d\n", deque[front]);
    if (front == rear) {
        front = rear = -1; // Only one element was present
    } else {
        front = (front + 1) % MAX;
    }
}

 
void deleteRear() {
    if (isEmpty()) {
        printf("Deque Underflow! Cannot delete from rear.\n");
        return;
    }
    printf("Deleted element from rear: %d\n", deque[rear]);
    if (front == rear) {
        front = rear = -1;  
    } else {      
       if (rear==0)
          rear=MAX-1;
       else
           rear=rear-1;
    }
}

 
void display() {
    int i;
    if (isEmpty()) {
        printf("Deque is empty.\n");
        return;
    }
    printf("Deque elements: ");
    i = front;
    while (1) {
        printf("%d ", deque[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

void main()
{
	insertFront(10);
	insertFront(20);
	insertRear(30);
	insertRear(40);
	
	display();
	
	deleteFront();
	deleteRear();
	
	display();
}


 
