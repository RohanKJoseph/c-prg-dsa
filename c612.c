//Garbage collector compaction using doubly linked list.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int size, allocated;
    struct Node *prev, *next;
};

struct Node *head = NULL, *tail = NULL;

void insertBlock(int size, int allocated) {
    struct Node *newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->size = size;
    newnode->allocated = allocated;
    newnode->next = NULL;
    newnode->prev = tail;
    if (head == NULL) {
        head = tail = newnode;
    } else {
        tail->next = newnode;
        tail = newnode;
    }
}

void display() {
    struct Node *temp = head;
    while (temp != NULL) {
        printf("[Size=%d, %s] <-> ", temp->size,
               temp->allocated ? "Allocated" : "Free");
        temp = temp->next;
    }
    printf("NULL\n");
}

void compactMemory() {
    struct Node *temp = head, *freeStart = NULL, *allocatedNode = NULL;

    // Move all allocated blocks to the front
    while (temp != NULL) {
        if (temp->allocated == 1) {
            if (freeStart != NULL && allocatedNode == NULL) {
                allocatedNode = temp;
                // Swap sizes
                int tsize = freeStart->size;
                freeStart->size = allocatedNode->size;
                allocatedNode->size = tsize;
                freeStart->allocated = 1;
                allocatedNode->allocated = 0;

                // reset search
                temp = freeStart;
                freeStart = NULL;
                allocatedNode = NULL;
            }
        } else if (freeStart == NULL) {
            freeStart = temp;
        }
        temp = temp->next;
    }
}

int main() {
    int n, size, alloc;
    printf("Enter number of memory blocks: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter size of block %d: ", i + 1);
        scanf("%d", &size);
        printf("Is block %d allocated? (1=Yes,0=No): ", i + 1);
        scanf("%d", &alloc);
        insertBlock(size, alloc);
    }

    printf("\nBefore Compaction:\n");
    display();

    compactMemory();

    printf("\nAfter Compaction:\n");
    display();

    return 0;
}
