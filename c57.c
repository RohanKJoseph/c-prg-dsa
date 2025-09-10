//Delete the smallest element from the list.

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
void delsmall(){
temp=head;
struct node*prev=NULL;
struct node*smallest=head;
struct node*smallestprev=NULL;

while(temp!=NULL){
    if(temp->data<smallest->data){
        smallest=temp;
        smallestprev=prev;
    }prev=temp;
    temp=temp->next;

}
if(smallestprev==NULL){

    head =head->next;
}
else{smallestprev->next=smallest->next;}
    printf("\nThe deleted smallest is: %d\n",smallest->data);
free(smallest);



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
display();
 

delsmall();
display();

return 0;
}
