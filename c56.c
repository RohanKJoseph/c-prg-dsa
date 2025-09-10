// Delete a node given the position.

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
void delposition(int pos,int n){
struct node*prev=NULL;
 int i=1;
 if(pos>n){
    printf("Invalid position\n");
return;
 }else{temp=head;
    if(pos==1){
        free(temp);
        head=NULL;
    }
while(i<pos){
    prev=temp;
    temp=temp->next;
    i++;
}
 }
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
 
printf("\nEnter the position deleted:");
scanf("%d",&data);
delposition(data,n);
display();

return 0;
}
