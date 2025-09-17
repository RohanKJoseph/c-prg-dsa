//Insert a new node at the front and create the list. Display the list in both directions.

#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node*prev;
    struct node* next;
};
struct node* head =NULL;
struct node *temp,*newnode;
void insertbeg(){
    int val;
newnode=(struct node*)malloc(sizeof(struct node));
printf("Enter the data:");
scanf("%d",&val);
newnode->data=val;
newnode->prev=NULL;
newnode->next=NULL;
if(head==NULL){
head=newnode;
}
else{
    
newnode->next=head;
head->prev=newnode;
head=newnode;
}}

void displayf(){
struct node *temp;
temp=head;
while(temp!=NULL){
    printf("%d-->",temp->data);
    temp=temp->next;
}printf("NULL");
printf("\n");
}
void displayb(){
struct node*temp=head;
while(temp->next!=NULL){
    temp=temp->next;
}

while(temp!=NULL){
 printf("%d-->",temp->data);
    temp=temp->prev;
}printf("NULL");
printf("\n");
}
int main(){int target,data;
int n,i=0;
printf("Enter the no of elements:");
scanf("%d",&n);
while (i<n){ 
//printf("Enter the data:");
//scanf("%d",&data);
    insertbeg();
    i++;
}

displayf();
displayb();


return 0;
}
