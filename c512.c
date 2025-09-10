#include <stdio.h>
#include <stdlib.h>

 
struct Node {
    int data;
    struct Node* next;
};

 
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

 
void insertEnd(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

 
int isPresent(struct Node* head, int data) {
    struct Node* temp = head;
    while (temp != NULL) {
        if (temp->data == data) {
            return 1; // True
        }
        temp = temp->next;
    }
    return 0; // False
}

 
struct Node* getUnion(struct Node* head1, struct Node* head2) {
    struct Node* result = NULL;
    struct Node* temp = head1;

 
    while (temp != NULL) {
        insertEnd(&result, temp->data);
        temp = temp->next;
    }

 
    temp = head2;
    while (temp != NULL) {
        if (!isPresent(result, temp->data)) {
            insertEnd(&result, temp->data);
        }
        temp = temp->next;
    }
    return result;
}

 
struct Node* getIntersection(struct Node* head1, struct Node* head2) {
    struct Node* result = NULL;
    struct Node* temp = head1;

 
    while (temp != NULL) {
        if (isPresent(head2, temp->data)) {
            insertEnd(&result, temp->data);
        }
        temp = temp->next;
    }
    return result;
}

 
void printList(struct Node* head) {
    struct Node* temp = head;
    printf("{ ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("}\n");
}

int main() {
    struct Node* S1 = NULL;
    struct Node* S2 = NULL;
    int n1, n2, val, i;

 
    printf("Enter number of elements in Set S1: ");
    scanf("%d", &n1);
    printf("Enter elements of Set S1:\n");
    for (i = 0; i < n1; i++) {
        scanf("%d", &val);
        if (!isPresent(S1, val)) {
            insertEnd(&S1, val);
        }
    }

 
    printf("Enter number of elements in Set S2: ");
    scanf("%d", &n2);
    printf("Enter elements of Set S2:\n");
    for (i = 0; i < n2; i++) {
        scanf("%d", &val);
        if (!isPresent(S2, val)) {
            insertEnd(&S2, val);
        }
    }

    printf("\nSet S1 = ");
    printList(S1);
    printf("Set S2 = ");
    printList(S2);

    struct Node* Union = getUnion(S1, S2);
    struct Node* Intersection = getIntersection(S1, S2);

    printf("\nUnion = ");
    printList(Union);
    printf("Intersection = ");
    printList(Intersection);

  

    return 0;
}
