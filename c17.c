#include <stdio.h>
#include <stdlib.h>
 
void fib() {
    int a = 0, b = 1, c;

    printf("Fibonacci series less than 100:\n");
    printf("%d %d ", a, b);

    while (1) {
        c = a + b;
        if (c >= 100)
            break;
        printf("%d ", c);
        a = b;
        b = c;
    }
    printf("\n");
}

 
void primes() {
    printf("Prime numbers less than 100:\n");

    for (int i = 2; i < 100; i++) {
        int isPrime = 1;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime) {
            printf("%d ", i);
        }
    }

    printf("\n");
    
}

int main() {
    int choice;

    while(1) {
        printf("\nMenu:\n");
        printf("1. Print Fibonacci Series < 100\n");
        printf("2. Print Prime Numbers < 100\n");
        printf("3. Exit\n");
        printf("Enter your choice (1-3): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                fib();
                break;
            case 2:
                primes();
                break;
            case 3:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice! Please enter 1, 2, or 3.\n");
        }
    } 

    return 0;
}

