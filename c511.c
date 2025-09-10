#include <stdio.h>
#include <stdlib.h>

 
struct node {
    int data;
    struct node* next;
};

 
struct node* head1 = NULL;
struct node* head2 = NULL;

 
void insertSorted(struct node** head, int val) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    newnode->data = val;
    newnode->next = NULL;

 
    if (*head == NULL || val < (*head)->data) {
        newnode->next = *head;
        *head = newnode;
        return;
    }

 
    struct node* temp = *head;
    while (temp->next != NULL && temp->next->data < val) {
        temp = temp->next;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

 
struct node* mergeLists(struct node* h1, struct node* h2) {
    struct node* result = NULL;
    struct node** lastPtr = &result;

 
    while (h1 != NULL && h2 != NULL) {
        if (h1->data < h2->data) {
            *lastPtr = h1;
            h1 = h1->next;
        } else {
            *lastPtr = h2;
            h2 = h2->next;
        }
        lastPtr = &((*lastPtr)->next);
    }

 
    if (h1 != NULL) {
        *lastPtr = h1;
    }
    if (h2 != NULL) {
        *lastPtr = h2;
    }

    return result;
}

 
void display(struct node* head) {
    struct node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int n, val;

 
    printf("Enter number of elements for List 1: ");
    scanf("%d", &n);
    printf("Enter %d sorted elements for List 1:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        insertSorted(&head1, val);
    }
    printf("List 1: ");
    display(head1);

 
    printf("\nEnter number of elements for List 2: ");
    scanf("%d", &n);
    printf("Enter %d sorted elements for List 2:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        insertSorted(&head2, val);
    }
    printf("List 2: ");
    display(head2);

 
    struct node* merged = mergeLists(head1, head2);
    printf("\nMerged List: ");
    display(merged);

 

    return 0;
}
