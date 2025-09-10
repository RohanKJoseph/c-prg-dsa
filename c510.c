//Create a list in sorted order.elements must be inserted in sorted order.

#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node* next;
};
struct node* head =NULL;
struct node *temp,*newnode;



void sort(int val){

newnode=(struct node*)malloc(sizeof(struct node));

newnode->data=val;
newnode->next=NULL;

if(head==NULL||head->data>val)
{newnode->next=head;
head=newnode;return;}
temp=head;
while(temp->next!=NULL&&temp->next->data<val){temp=temp->next;}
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
printf("Enter the data:");
scanf("%d",&data);
    sort(data);
    i++;
}
display();


return 0;
}
