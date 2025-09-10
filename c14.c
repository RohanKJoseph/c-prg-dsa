#include <stdio.h>

 
void Intersection(int S1[], int n1, int S2[], int n2) {
    printf("Intersection of sets: { ");
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
            if (S1[i] == S2[j]) {
                printf("%d ", S1[i]);
                break;  
            }
        }
    }
    printf("}\n");
}

int main() {
    
    int n1;
    int n2;
    printf("Enter size n1: "); 
    scanf("%d",&n1);
    int S1[n1];
    printf("Enter elements\n");
    for(int i=0;i<n1;i++)
    {
    		scanf("%d",&S1[i]);
    }
    
    printf("Enter size n2: "); 
    scanf("%d",&n2);
    int S2[n2];
    printf("Enter elements\n");
    for(int i=0;i<n2;i++)
    {
    		scanf("%d",&S2[i]);
    }
    

    Intersection(S1, n1, S2, n2);

    return 0;
}

