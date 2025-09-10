// Insert a new node in the given position.(position 1-n)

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
void position(int pos,int n){

 int i=1;
 if(pos>n){
    printf("Invalid number\n");
return;
 }else{
temp=head;
while(i<pos-1){
    temp=temp->next;
    i++;
}
 }newnode=(struct node*)malloc(sizeof(struct node));
printf("Enter the data:");
scanf("%d",&newnode->data);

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
 
printf("\nEnter the position to which the data to be inserted:");
scanf("%d",&data);
position(data,n);
display();

return 0;
}
