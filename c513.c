//Design a program to remove duplicate elements from an unsorted linked list. The order of elements should be preserved.

#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node* next;
};
struct node* head =NULL;
struct node *temp,*newnode;
void insertend(){
    int val;
newnode=(struct node*)malloc(sizeof(struct node));
printf("Enter the data:");
scanf("%d",&val);
newnode->data=val;
newnode->next=NULL;
if(head==NULL){
head=temp=newnode;
}
else{
    while(temp->next!=NULL){
temp=temp->next;}
temp->next=newnode;

}}
 
void duplicate(){
struct node*curr=head;
while(curr!=NULL)
{
    temp=curr;
    while(temp->next!=NULL){
    if(temp->next->data==curr->data)
    {struct node*dup=temp->next;
     temp->next=temp->next->next;
    free(dup);}
    else{
    temp=temp->next;}

}curr=curr->next;
}


}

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
printf("Enter the no of elements");
scanf("%d",&n);
while (i<n){ 
 
 
    insertend();
    i++;
}
duplicate();
display();


return 0;
}
