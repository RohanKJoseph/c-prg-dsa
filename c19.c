#include <stdio.h>
#include <time.h>

#define MAX 100

 
int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key)
            return i;
    }
    return -1;
}

 
void fillArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        arr[i] = i + 1;
}

 
double measureTime(int arr[], int n, int key) {
    clock_t start = clock();
    linearSearch(arr, n, key);
    clock_t end = clock();
    return ((double)(end - start)) * 1000000 / CLOCKS_PER_SEC;
}

void analyzePerformance() {
    int sizes[] = {5, 10, 15, 20, 25};
    int arr[MAX];
    double timeBest, timeWorst;

    printf("Linear Search Performance \n");
    printf("N\tBest Case\tWorst Case\n");

    for (int i = 0; i < 5; i++) {
        int n = sizes[i];
        fillArray(arr, n);

 
        timeBest = measureTime(arr, n, arr[0]);

 
        timeWorst = measureTime(arr, n, arr[n - 1]);

        printf("%d\t%.2f\t\t%.2f\n", n, timeBest, timeWorst);
    }
}

int main() {
    analyzePerformance();
    return 0;
}

