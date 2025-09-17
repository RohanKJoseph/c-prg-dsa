//Implement a deque using doubly linked list.

#include <stdio.h>
#include <stdlib.h>

struct Node{int data;struct Node*prev,*next;};
struct Node *front=NULL,*rear=NULL;

void insertFront(int v){
    struct Node*n=(struct Node*)malloc(sizeof(struct Node));
    n->data=v; n->prev=NULL; n->next=front;
    if(front) front->prev=n; else rear=n;
    front=n;
}
void insertRear(int v){
    struct Node*n=(struct Node*)malloc(sizeof(struct Node));
    n->data=v; n->next=NULL; n->prev=rear;
    if(rear) rear->next=n; else front=n;
    rear=n;
}
void deleteFront(){
    if(!front){ printf("Deque empty\n"); return; }
    struct Node*t=front; front=front->next;
    if(front) front->prev=NULL; else rear=NULL;
    free(t);
}
void deleteRear(){
    if(!rear){ printf("Deque empty\n"); return; }
    struct Node*t=rear; rear=rear->prev;
    if(rear) rear->next=NULL; else front=NULL;
    free(t);
}
void display(){ struct Node*t=front; while(t){ printf("%d ",t->data); t=t->next; } printf("\n"); }

int main(){
    int ch,x;
    do{
        printf("\n1.InsertFront 2.InsertRear 3.DeleteFront 4.DeleteRear 5.Display 0.Exit\nChoice: ");
        if(scanf("%d",&ch)!=1) break;
        switch(ch){
            case 1: printf("Value: "); scanf("%d",&x); insertFront(x); break;
            case 2: printf("Value: "); scanf("%d",&x); insertRear(x);  break;
            case 3: deleteFront(); break;
            case 4: deleteRear();  break;
            case 5: display();     break;
            case 0: break;
            default: printf("Invalid\n");
        }
    }while(ch!=0);
    return 0;
}
