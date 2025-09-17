//.Insert a new node in the given position.(position 1-n).

#include <stdio.h>
#include <stdlib.h>

struct Node{int data;struct Node*prev,*next;};
struct Node*head=NULL;

void insertPos(int pos,int v){
    struct Node*n=(struct Node*)malloc(sizeof(struct Node));
    n->data=v; n->prev=n->next=NULL;
    if(pos==1){ n->next=head; if(head) head->prev=n; head=n; return; }
    struct Node*t=head; for(int i=1;i<pos-1 && t;i++) t=t->next;
    if(!t){ printf("Invalid position\n"); free(n); return; }
    n->next=t->next; n->prev=t;
    if(t->next) t->next->prev=n;
    t->next=n;
}
void display(){ for(struct Node*t=head;t;t=t->next) printf("%d <-> ",t->data); printf("NULL\n"); }
int main(){
    int n,x,pos,val;
    printf("Enter initial number of elements: "); scanf("%d",&n);
    for(int i=1;i<=n;i++){ scanf("%d",&x); insertPos(i,x); }
    printf("Enter position to insert: "); scanf("%d",&pos);
    printf("Enter new value: "); scanf("%d",&val);
    insertPos(pos,val);
    display();
    return 0;
}
