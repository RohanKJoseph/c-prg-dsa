//Given a node data, insert a new node before it.

#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node*prev;
    struct node* next;
};
struct node* head =NULL,*tail=NULL;
struct node *temp,*newnode;
void insertend() {
    int val;
    struct node *newnode =(struct node*) malloc(sizeof(struct node));
    printf("Enter the data: ");
    scanf("%d", &val);
    newnode->data = val;
    newnode->prev = newnode->next = NULL;

    if (head == NULL) {
        head = tail = newnode;
    } else {
        newnode->prev = tail;
        tail->next = newnode;
        tail = newnode;
    }
}

void insertbefore(int data, int val) {
    struct node *temp = head;
    while (temp != NULL && temp->data != data)
        temp = temp->next;

    if (temp == NULL) {
        printf("Data is not found\n");
        return;
    }

    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = temp;
    newnode->prev = temp->prev;

    if (temp->prev != NULL)
        temp->prev->next = newnode;
    else
        head = newnode;

    temp->prev = newnode;
}
void display(){
struct node *temp;
temp=head;
while(temp!=NULL){
    printf("%d-->",temp->data);
    temp=temp->next;
}printf("NULL");
printf("\n");
}int main(){int target,data;
int n,i=0;
printf("Enter the no of elements:");
scanf("%d",&n);
while (i<n){ 
//printf("Enter the data:");
//scanf("%d",&data);
    insertend();
    i++;

}
printf("Enter the target after which the newdata to be inserted:");
scanf("%d",&target);
printf("Enter the newdata:");
scanf("%d",&data);
insertbefore(target,data);
display();
//displayb();


return 0;
} 
