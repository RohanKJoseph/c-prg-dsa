#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* createNode(int val) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;
    return newnode;
}

void insertEnd(struct node** head, int val) {
    struct node* newnode = createNode(val);
    if (*head == NULL) {
        *head = newnode;
    } else {
        struct node* temp = *head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
    }
}

struct node* addLists(struct node* l1, struct node* l2) {
    struct node* result = NULL, *tail = NULL;
    int carry = 0;

    while (l1 != NULL || l2 != NULL || carry) {
        int sum = carry;
        if (l1) { sum += l1->data; l1 = l1->next; }
        if (l2) { sum += l2->data; l2 = l2->next; }

        carry = sum / 10;
        struct node* newnode = createNode(sum % 10);

        if (result == NULL) {
            result = tail = newnode;
        } else {
            tail->next = newnode;
            tail = newnode;
        }
    }
    return result;
}

void display(struct node* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct node* num1 = NULL, *num2 = NULL;
    int n, val;

    printf("Enter number of digits in first number: ");
    scanf("%d", &n);
    printf("Enter digits in reverse order:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        insertEnd(&num1, val);
    }
    printf("Number1: ");
    display(num1);

    printf("Enter number of digits in second number: ");
    scanf("%d", &n);
    printf("Enter digits in reverse order:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        insertEnd(&num2, val);
    }
    printf("Number2: ");
    display(num2);

    struct node* sum = addLists(num1, num2);
    printf("Sum (Reverse Order): ");
    display(sum);

    return 0;
}
