#include<stdio.h>

void rotate( int arr[],int n,char d , int cr){
  if (d=='l'){
			for (int i=0; i< cr; i++){
				int temp=arr[0];
				for (int j =0;j<n-1;j++){
				  arr[j]=arr[j+1];
				}
				arr[n-1]=temp;
			 }
		}else{
 
		  for (int i=0; i< cr; i++){
				int temp=arr[n-1];
				for (int j =n-1;j>0;j--){
				  arr[j]=arr[j-1];
				}
				arr[0]=temp;
			 }
		}
  for (int i ; i<n; i++){
    printf("%d",arr[i]);
  }
}

void main(){
  int arr[10]={1,2,3,4,5,6};
  rotate(arr,6,'l',2);
}
