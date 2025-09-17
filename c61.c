//1.Create a doubly linked list with n elements by adding elements at the end and display.

#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node*prev;
    struct node* next;
};
struct node* head =NULL,*tail=NULL;
struct node *temp,*newnode;
void insertend(){
    int val;
newnode=(struct node*)malloc(sizeof(struct node));
printf("Enter the data:");
scanf("%d",&val);
newnode->data=val;
newnode->prev=NULL;
newnode->next=NULL;
if(head==NULL){
head=tail=newnode;
}
else{
   
tail->next=newnode;
 newnode->prev=tail;
tail=newnode;

}}
void display(){
struct node *temp;
temp=head;
while(temp!=NULL){
    printf("%d-->",temp->data);
    temp=temp->next;
}printf("NULL");

}
int main(){int target,data;
int n,i=0;
printf("Enter the no of elements:");
scanf("%d",&n);
while (i<n){ 
//printf("Enter the data:");
//scanf("%d",&data);
    insertend();
    i++;
}

display();


return 0;
}
