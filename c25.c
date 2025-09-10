#include <stdio.h>
#define MAX 100

int mainStack[MAX];
int minStack[MAX];
int topMain = -1;
int topMin = -1;

 
void push(int x) {
    if (topMain == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    mainStack[++topMain] = x;

    if (topMin == -1 || x <= minStack[topMin]) {
        minStack[++topMin] = x;
    }
}

 
int pop() {
    if (topMain == -1) {
        printf("Stack Underflow\n");
        return -1;
    }
    int popped = mainStack[topMain--];
    if (popped == minStack[topMin]) {
        topMin--;   
    }
    return popped;
}

 
int getMin() {
    if (topMin == -1) {
        printf("Stack is empty\n");
        return -1;
    }
    return minStack[topMin];
}

 
void display() {
    if(topMain==-1) printf("Stack is empty\n");
    else{
    	printf("Main Stack: ");
    	for (int i = 0; i <= topMain; i++) {
    	    printf("%d ", mainStack[i]);
    	}
    	printf("\n");
    }
}

int main() {
    push(5);
    push(3);
    push(7);
    push(2);
    push(8);
    display();

    printf("Current Min: %d\n", getMin());  
    pop();  
    pop();  
    printf("After popping two elements:\n");
    display();
    printf("Current Min: %d\n", getMin());  

    return 0;
}

