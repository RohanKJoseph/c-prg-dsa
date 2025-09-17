//rollno,name and mark of n students are stored using a linked list.Write programs to do insertion,deletion,modification and search operations(use rollno as key).

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student {
    int roll;
    char name[50];
    float mark;
    struct student* next;
};

struct student* head = NULL;

void insertStudent(int roll, char name[], float mark) {
    struct student* newnode = (struct student*)malloc(sizeof(struct student));
    newnode->roll = roll;
    strcpy(newnode->name, name);
    newnode->mark = mark;
    newnode->next = head;
    head = newnode;
}

void deleteStudent(int roll) {
    struct student* temp = head;
    struct student* prev = NULL;
    while (temp != NULL && temp->roll != roll) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) return;
    if (prev == NULL) head = temp->next;
    else prev->next = temp->next;
    free(temp);
}

void modifyStudent(int roll, char name[], float mark) {
    struct student* temp = head;
    while (temp != NULL) {
        if (temp->roll == roll) {
            strcpy(temp->name, name);
            temp->mark = mark;
            return;
        }
        temp = temp->next;
    }
}

void searchStudent(int roll) {
    struct student* temp = head;
    while (temp != NULL) {
        if (temp->roll == roll) {
            printf("Found: Roll=%d Name=%s Mark=%.2f\n", temp->roll, temp->name, temp->mark);
            return;
        }
        temp = temp->next;
    }
    printf("Student not found.\n");
}

void displayStudents() {
    struct student* temp = head;
    while (temp != NULL) {
        printf("Roll=%d Name=%s Mark=%.2f\n", temp->roll, temp->name, temp->mark);
        temp = temp->next;
    }
}

int main() {
    insertStudent(1, "John", 85.5);
    insertStudent(2, "Alice", 90.0);
    insertStudent(3, "Bob", 78.0);
    printf("All students:\n"); displayStudents();
    printf("\nSearch Roll 2:\n"); searchStudent(2);
    printf("\nModify Roll 1:\n");
    modifyStudent(1, "Johnny", 88.0);
    displayStudents();
    printf("\nDelete Roll 3:\n");
    deleteStudent(3);
    displayStudents();
    return 0;
}
