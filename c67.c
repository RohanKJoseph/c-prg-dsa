//Delete a node given the position.

#include <stdio.h>
#include <stdlib.h>

struct Node{int data;struct Node*prev,*next;};
struct Node*head=NULL;

void insertEnd(int v){
    struct Node*n=(struct Node*)malloc(sizeof(struct Node));
    n->data=v; n->next=NULL; n->prev=NULL;
    if(!head) head=n; else { struct Node*t=head; while(t->next)t=t->next; t->next=n; n->prev=t; }
}
void deletePos(int pos){
    struct Node*t=head; int i=1;
    while(t && i<pos){ t=t->next; i++; }
    if(!t){ printf("Invalid position\n"); return; }
    if(t->prev) t->prev->next=t->next; else head=t->next;
    if(t->next) t->next->prev=t->prev;
    free(t);
}
void display(){ for(struct Node*t=head;t;t=t->next) printf("%d <-> ",t->data); printf("NULL\n"); }
int main(){
    int n,x,pos;
    printf("Enter number of elements: "); scanf("%d",&n);
    for(int i=1;i<=n;i++){ scanf("%d",&x); insertEnd(x); }
    printf("Enter position to delete: "); scanf("%d",&pos);
    deletePos(pos);
    display();
    return 0;
}
