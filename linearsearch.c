#include<stdio.h>
#include<time.h>
#include<stdlib.h>

void main(){
  int arr[10];
  srand(time(0));
  for (int i=0 ; i<10; i++){
    arr[i]=rand()%100;
  }
  printf("Array: ");
  for (int i=0; i<10; i++){
    printf("%d ,", arr[i]);
  }  
   printf("\n");
  printf("Enter an element to search: ");
   printf("\n");
  int num;
  scanf("%d",&num);
  int start= clock();
  int flag=0;
  for (int i=0 ; i<10 ; i++){
    if (arr[i]==num){
       printf("Element found at index: %d",i);
       flag=1;
       break;
     }
  }
  if (flag==0){
       printf("Element doesnot found..");
     }
      printf("\n");
  int end=clock();
  printf("time taken: %f",(double)(end-start)/CLOCKS_PER_SEC);
}
