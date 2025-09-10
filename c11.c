#include <stdio.h>

 
void rotate(int a[], int n, char d, int cr) {
    cr = cr % n;  

    if (d == 'l') {  
        for (int i = 0; i < cr; i++) {
            int temp = a[0];
            for (int j = 0; j < n - 1; j++) {
                a[j] = a[j + 1];
            }
            a[n - 1] = temp;
        }
    } else if (d == 'r') {  
        for (int i = 0; i < cr; i++) {
            int temp = a[n - 1];
            for (int j = n - 1; j > 0; j--) {
                a[j] = a[j - 1];
            }
            a[0] = temp;
        }
    } else {
        printf("Invalid direction! Use 'l' for left or 'r' for right.\n");
    }
}

 
void printArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}


int main() {
    int n,cr; char dir;
    printf("Enter size of array: ");scanf("%d",&n);
    int a[n];
    printf("Enter elements\n");
    for(int i=0;i<n;i++)
    {
    		scanf("%d",&a[i]);
    }
    
    printf("Original array:\n"); 
    printArray(a, n);
    fgets();
    
    printf("Enter direction[l/r]: ");
    scanf("%c",&dir);
    printf("Enter no of rotation:");
    scanf("%d",&cr);
    
    rotate(a, n, dir, cr);
    printf("After rotation by %d in %c direction:\n",cr,dir);
    printArray(a, n);

    return 0;
}

