#include <stdio.h>

int main() {
    int N, choice, i;
    int sum = 0, a = 0, b = 1, fib;

    printf("Enter a number N: ");
    scanf("%d", &N);

    printf("\nChoose an option:\n");
    printf("1. Multiplication Table\n");
    printf("2. Sum of cubes of N natural numbers\n");
    printf("3. Nth Fibonacci term\n");
    printf("4. Exit\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {

        case 1:
            printf("\nMultiplication Table of %d:\n", N);
            for(i = 1; i <= 10; i++) {
                printf("%d x %d = %d\n", N, i, N*i);
            }
            break;

        case 2:
            for(i = 1; i <= N; i++) {
                sum += i*i*i;
            }
            printf("Sum of cubes = %d\n", sum);
            break;

        case 3:
            if(N == 1) {
                printf("Nth Fibonacci term = 0\n");
            } else if(N == 2) {
                printf("Nth Fibonacci term = 1\n");
            } else {
                for(i = 3; i <= N; i++) {
                    fib = a + b;
                    a = b;
                    b = fib;
                }
                printf("Nth Fibonacci term = %d\n", b);
            }
            break;

        case 4:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}