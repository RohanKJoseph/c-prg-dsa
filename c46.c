#include <stdio.h>
#define MAX 50

int q[MAX];
int front = -1, rear = -1;

void enque(int data)
{
    if (rear == MAX - 1)
        printf("Queue full\n");
    else
    {
        rear++;
        q[rear] = data;
    }
}

int deque()
{
    if (front == rear)
    {
        printf("Queue empty\n");
        return -1; // sentinel value
    }
    else
    {
        return q[++front];
    }
}

void display()
{
    if (front == rear)
        printf("Queue is empty\n");
    else
    {
        printf("Queue:\n");
        for (int i = front + 1; i <= rear; i++)
        {
            printf("%d  ", q[i]);
        }
        printf("\n");
    }
}

int S[MAX];
int top = -1;

void push(int data)
{
    if (top == MAX - 1)
        printf("Stack Overflow\n");
    else
    {
        S[++top] = data;
    }
}

int pop()
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
        return -1;
    }
    else
    {
        return S[top--];
    }
}

void reverse()
{
    while (front < rear)
    {
        int val = deque();
        if (val != -1)
            push(val);
    }

    front = rear = -1; // reset the queue

    while (top != -1)
    {
        int val = pop();
        if (val != -1)
            enque(val);
    }
}

int main()
{
    printf("Enqueuing: 10 20 30 40\n");
    enque(10);
    enque(20);
    enque(30);
    enque(40);

    printf("Original Queue:\n");
    display();

    printf("Reversed Queue:\n");
    reverse();
    display();

    return 0;
}

