//Create a linked list with n elements by adding elements at the end and display it.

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
newnode=(struct node*
)malloc(sizeof(struct node));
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
int main(){
int n,i=0;
printf("Enter the no of elements");
scanf("%d",&n);
while (i<n){
    insertend();
    i++;
}
display();

return 0;
}
