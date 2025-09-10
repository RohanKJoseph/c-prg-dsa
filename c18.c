#include <stdio.h>
#include <time.h>

void bubbleSort(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) break;   
    }
}

 
void copyArray(int src[], int dest[], int n) {
    for (int i = 0; i < n; i++)
        dest[i] = src[i];
}

 
void  BestCase(int arr[], int n) {
    for (int i = 0; i < n; i++)
        arr[i] = i + 1;
}

 
void  WorstCase(int arr[], int n) {
    for (int i = 0; i < n; i++)
        arr[i] = n - i;
}

 
void analyzePerformance() {
    int sizes[] = {5, 10, 15, 20, 25};
    int data[25];
    clock_t start, end;
    double timeBest, timeWorst;

    printf("Bubble Sort Performance  \n");
    printf("N\tBest Case\tWorst Case\n");

    for (int i = 0; i < 5; i++) {
        int n = sizes[i];

     
        BestCase(data, n);
 
        start = clock();
        bubbleSort(data, n);
        end = clock();
        timeBest = ((double)(end - start)) * 1000000 / CLOCKS_PER_SEC;

 
        WorstCase(data, n);
 
        start = clock();
        bubbleSort(data, n);
        end = clock();
        timeWorst = ((double)(end - start)) * 1000000 / CLOCKS_PER_SEC;

        printf("%d\t%.2f\t\t%.2f\n", n, timeBest, timeWorst);
    }
}

int main() {
    analyzePerformance();
    return 0;
}

