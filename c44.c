#include <stdio.h>
#include <stdlib.h>
#include <string.h>

 
struct Node {
    int data;
    int priority;
    struct Node* next;
};

struct Node* front = NULL;

 
struct Node* createNode(int data, int priority) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = data;
    temp->priority = priority;
    temp->next = NULL;
    return temp;
}

 
void enqueue(int data, int priority) {
    struct Node* newNode = createNode(data, priority);

    if (front == NULL || priority > front->priority) {
        newNode->next = front;
        front = newNode;
    } else {
        struct Node* temp = front;
        while (temp->next != NULL && temp->next->priority >= priority) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }

    printf("%d added with priority %d\n", data, priority);
}

 
void dequeue() {
    if (front == NULL) {
        printf("empty.\n");
    } else {
        struct Node* temp = front;
        printf("Removed %d (Priority: %d)\n", front->data, front->priority);
        front = front->next;
        free(temp);
    }
}

 
void display() {
    struct Node* temp = front;
    if (temp == NULL) {
        printf("empty.\n");
    } else {
        printf("\nQueue:\n");
        while (temp != NULL) {
            printf("%d (Priority: %d) -> ", temp->data, temp->priority);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}


int main() {
	enqueue(10,1);
	enqueue(10,2);
	enqueue(20,1);
	enqueue(30,2);
	
	display();
	
	dequeue();
	
	display();
	
	dequeue();
	dequeue();
	display();
    
}
