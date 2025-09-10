// Delete a node, given the key data value.


#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node* next;
};
struct node* head =NULL;
struct node*temp,*newnode;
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
 
void deletekey(int data){
temp=head;
struct node *prev=NULL;
if(temp!=NULL&&temp->data==data){
    head=temp->next;
    free(temp);
    return;
}
while(temp->data!=data&&temp!=NULL){
prev=temp;
temp=temp->next;
}
if(temp==NULL)return;
prev->next=temp->next;
free(temp);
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
 
printf("\nEnter the value to be deleted:");
scanf("%d",&data);
deletekey(data);
display();

return 0;
}
