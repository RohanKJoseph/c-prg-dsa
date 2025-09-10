#include <stdio.h>

#define MAX 11

int p[MAX];

void push(int deg) {
    for (int i = deg; i >= 0; i--) {
        printf("Enter coef of x^%d: ", i);
        scanf("%d", &p[i]);
    }
    printf("\n");
}

void display(int deg) {
    printf("Polynomial: ");
    for (int i = deg; i >= 0; i--) {
        if (p[i] == 0) continue;

        if (i != deg && p[i] > 0)
            printf("+");

        if (i == 0)
            printf("%d", p[i]);
        else if (p[i] == 1)
            printf("x^%d", i);
        else if (p[i] == -1)
            printf("-x^%d", i);
        else
            printf("%dx^%d", p[i], i);
    }
    printf("\n");
}

int int_pow(int base, int exp) {
    int result = 1;
    for (int i = 0; i < exp; i++)
        result *= base;
    return result;
}

void eval(int x, int deg) {
    int sum = 0;
    printf("P(%d): ", x);
    for (int i = deg; i >= 0; i--) {
        int val = p[i] * int_pow(x, i);
        sum += val;
        printf("%d", val);
        if (i > 0) printf(" + ");
    }
    printf(" = %d\n", sum);
}

int main() {
    int deg, x;
    printf("Enter degree of polynomial (max 10): ");
    scanf("%d", &deg);
    
    if (deg >= MAX) {
        printf("Degree cannot be greater than 10.\n");
        return -1;
    }

    push(deg);
    display(deg);

    printf("Enter x to evaluate: ");
    scanf("%d", &x);

    eval(x, deg);

    return 0;
}

