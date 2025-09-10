#include <stdio.h>

// Mean
float findMean(int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return (float)sum / n;
}

 
void sortArray(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

// Median
float findMedian(int a[], int n) {
    sortArray(a, n);
    if (n % 2 == 0) {
        return (a[n / 2 - 1] + a[n / 2]) / 2.0;
    } else {
        return a[n / 2];
    }
}

// Mode  
int findMode(int a[], int n) {
    sortArray(a, n);  

    int mode = a[0];
    int maxCount = 1, currentCount = 1;

    for (int i = 1; i < n; i++) {
        if (a[i] == a[i - 1]) {
            currentCount++;
        } else {
            currentCount = 1;
        }

        if (currentCount > maxCount) {
            maxCount = currentCount;
            mode = a[i];
        }
    }
    return mode;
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
    

    float mean = findMean(a, n);
    float median = findMedian(a, n);
    int mode = findMode(a, n);

    printf("Mean: %.1f\n", mean);
    printf("Median: %.1f\n", median);
    printf("Mode: %d\n", mode);

    return 0;
}

