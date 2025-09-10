//Given a node data, insert a new node before it.


#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* head = NULL;

void append(int val) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        return;
    }

    struct node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newnode;
}

void insertBefore(int key, int val) {
     
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;

    
    
    if (head->data == key) {
        newnode->next = head;
        head = newnode;
        return;
    }

     
    struct node* temp = head;
    while (temp->next != NULL && temp->next->data != key) {
        temp = temp->next;
    }

    if (temp->next == NULL) {
        printf("Key %d not found in the list.\n", key);
        free(newnode);
        return;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

void display() {
    struct node* t = head;
    printf("List: ");
    while (t) {
        printf("%d -> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}

int main() {
    int n, val, key, newval;

    printf("Enter number of initial nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &val);
        append(val);
    }

    printf("Initial ");
    display();

    printf("Enter key (node data) before which to insert: ");
    scanf("%d", &key);
    printf("Enter new value to insert: ");
    scanf("%d", &newval);

    insertBefore(key, newval);

    printf("After insertion ");
    display();

    return 0;
}
