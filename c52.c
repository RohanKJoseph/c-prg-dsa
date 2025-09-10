 //Given a node data, insert a new node after it.
 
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


void insertafter(int target ,int data){
temp=head;
while(temp!=NULL&&temp->data!=target){
    temp=temp->next;

}
newnode=(struct node*)malloc(sizeof(struct node));
newnode->data=data;

newnode->next=temp->next;
temp->next=newnode;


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
printf("\nEnter the data after to which to be inserted: ");
scanf("%d",&target);
printf("Enter the data to be inserted:");
scanf("%d",&data);
insertafter(target,data);
display();

return 0;
}
