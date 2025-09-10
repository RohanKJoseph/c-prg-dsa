#include <stdio.h>

#define MAX 100   

int marks[MAX];  
int size = 0;     

 
void bubbleSort() {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (marks[j] < marks[j + 1]) {
                int temp = marks[j];
                marks[j] = marks[j + 1];
                marks[j + 1] = temp;
            }
        }
    }
}

 
void insert(int m) {
    if (size >= MAX) {
        printf("Cannot insert: array is full [exceeds 100].\n");
        return;
    }

    int i;
    for (i = size - 1; i >= 0 && marks[i] < m; i--) {
        marks[i + 1] = marks[i];  
    }

    marks[i + 1] = m;
    size++;
}

 
void printMarks() {
    printf("Marks: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", marks[i]);
    }
    printf("\n");
}

 
int main() {
    
    int initialMarks[] = {45, 67, 89, 32, 76};
    printf("Enter number of marks to input: ");
    scanf("%d",&size);

 
    for (int i = 0; i < size; i++) {
        scanf("%d",&marks[i]);
    }

    printf("Original marks:\n");
    printMarks();

 
    bubbleSort();
    printf("After sorting:\n");
    printMarks();

 
    int newMark;
    printf("Enter mark to insert: ");
    scanf("%d",&newMark);
    
    printf("Inserting mark: %d\n", newMark);
    insert(newMark);
    printMarks();

    return 0;
}

