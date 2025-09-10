#include <stdio.h>

 
void  LocalMaximums(int arr[], int n) {
    printf("Local maximum: ");

    for (int i = 0; i < n; i++) {
        if (i == 0) {
            
            if (arr[i] > arr[i + 1]) {
                printf("%d ", arr[i]);
            }
        } else if (i == n - 1) {
       
            if (arr[i] > arr[i - 1]) {
                printf("%d ", arr[i]);
            }
        } else {
            
            if (arr[i] > arr[i - 1] && arr[i] > arr[i + 1]) {
                printf("%d ", arr[i]);
            }
        }
    }

    printf("\n");
}

int main() {
    int n;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int a[n];
    printf("Enter elements\n");
    for(int i=0;i<n;i++)
    {
    		scanf("%d",&a[i]);
    }
    LocalMaximums(a, n);

    return 0;
}

