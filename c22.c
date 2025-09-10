#include <stdio.h> 
#define max 25

 
int S[max];
int top1=-1;
int top2=max;

void push1(int data)
{
	if(top1+1==top2)
	{ printf("OverFlow\n");}
	else
	{
	top1++;
	S[top1]=data;
	}
}

void push2(int data)
{
	if(top2-1==top1) printf("OverFlow\n");
	else
	{
	top2--;
	S[top2]=data;
	}
}

void pop1()
{
	if(top1==-1){
	 printf("UnderFlow\n");
	}else
	{
	printf("Popped from Stack1: %d\n",S[top1]);
	top1--;
	}
}

void pop2()
{
	if(top2==max) printf("UnderFlow\n");
	else
	{
	printf("Popped from Stack2: %d\n",S[top2]);
	top2++;
	}
}

void disp1()
{
	printf("Stack1:\n");
	for(int i=top1;i>=0;i--)
		printf("%d\n",S[i]);
	printf("\n");
}

void disp2()
{
	printf("Stack2:\n");
	for(int i=top2;i<max;i++)
		printf("%d\n",S[i]);
	printf("\n");
}

void main()
{

    while(1){
      printf("__________Menu__________\n");
      printf("1.Push stack 1\n2.push stack 2\n");
      printf("3.display stack 1\n4.display stack 2\n");
      printf("5.pop stack 1\n6.pop stack 2\n7.Exit\nEnter your choice..(1-7)\n");
      int ch;
      scanf("%d",&ch);
      switch (ch){
      case 1:
        printf("Enter an element to push in stack 1: ");
        int el;
        scanf("%d",&el);
        push1(el);
        break;
      case 2:
        printf("Enter an element to push in stack 2: ");
        int ele;
        scanf("%d",&ele);
        push2(ele);
        break;
      case 3:
        disp1();
        break;
      case 4:
        disp2();
        break;
      case 5:
        pop1();
        break;
      case 6:
        pop2();
        break;
      case 7:
        printf("Exiting...");
        break;
      default:
         printf("invalid choice..");
         break;
      }
    }
}


