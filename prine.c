#include<stdio.h>

void is_prime(int var){
  for (int i=2; i<var/2 ;i++){
  int flag=0;
     if (var%i==0){
       flag=1;
       break;
     }
  }
  if (flag==0){
    printf("%d ,",var);
  }
  
}

void feb(){
int range;
  printf("Enter the range: ");
  scanf("%d",&range);
  int a=1;
  int b=0;
  int c;
  
  while (c<range){
    c=a+b;
    //printf("%d ,",c);
    return c;
    int temp;
    a=b;
    b=c;
  }
}

void main(){
   is_prime(feb());
}
