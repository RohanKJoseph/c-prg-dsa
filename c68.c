//.Delete the smallest element from the list.

#include <stdio.h>
#include <stdlib.h>

struct Node{int data;struct Node*prev,*next;};
struct Node*head=NULL;

void insertEnd(int v){
    struct Node*n=(struct Node*)malloc(sizeof(struct Node));
    n->data=v; n->next=NULL; n->prev=NULL;
    if(!head) head=n; else { struct Node*t=head; while(t->next)t=t->next; t->next=n; n->prev=t; }
}
void deleteSmallest(){
    if(!head){ printf("List empty\n"); return; }
    struct Node*t=head, *minNode=head;
    while(t){ if(t->data < minNode->data) minNode=t; t=t->next; }
    if(minNode->prev) minNode->prev->next=minNode->next; else head=minNode->next;
    if(minNode->next) minNode->next->prev=minNode->prev;
    printf("Aftert deleting the smallest element: %d \n",minNode->data);
    free(minNode);
}
void display(){ for(struct Node*t=head;t;t=t->next) printf("%d <-> ",t->data); printf("NULL\n"); }
int main(){
    int n,x;
    printf("Enter number of elements: "); scanf("%d",&n);
    for(int i=1;i<=n;i++){ scanf("%d",&x); insertEnd(x); }
    deleteSmallest();
    display();
    return 0;
}
