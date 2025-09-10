#include <stdio.h>
#include <math.h>

 
int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

 
void printFibonacci() {
    int a = 0, b = 1, c;
    printf("Fibonacci series less than 100:\n");
    printf("%d %d ", a, b);
    while ((c = a + b) < 100) {
        printf("%d ", c);
        a = b;
        b = c;
    }
    printf("\n");
}

 
void printPrimesUnder100() {
    printf("Prime numbers less than 100:\n");
    for (int i = 2; i < 100; i++) {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");
}

 
void printPrimesInFibonacci() {
    int a = 0, b = 1, c;
    printf("Prime numbers in Fibonacci series < 100:\n");
    if (isPrime(a)) printf("%d ", a);
    if (isPrime(b)) printf("%d ", b);
    while ((c = a + b) < 100) {
        if (isPrime(c))
            printf("%d ", c);
        a = b;
        b = c;
    }
    printf("\n");
}

 
void countPrimesUnderLimits() {
    int limits[] = {100, 1000, 10000, 20000};
    printf("Count of prime numbers less than:\n");
    for (int i = 0; i < 4; i++) {
        int count = 0;
        for (int j = 2; j < limits[i]; j++) {
            if (isPrime(j))
                count++;
        }
        printf("%d\t=> %d primes\n", limits[i], count);
    }
}

 
int main() {
    int choice;
    do {
        printf("\nMenu:\n");
        printf("1. Print Fibonacci Series < 100\n");
        printf("2. Print Prime Numbers < 100\n");
        printf("3. Print Primes in Fibonacci Series < 100\n");
        printf("4. Count Primes < 100, 1000, 10000, 20000\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: printFibonacci(); break;
            case 2: printPrimesUnder100(); break;
            case 3: printPrimesInFibonacci(); break;
            case 4: countPrimesUnderLimits(); break;
            case 5: printf("Exiting program.\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 5);

    return 0;
}

