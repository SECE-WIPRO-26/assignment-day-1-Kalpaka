#include <stdio.h>

int main() {

// Program to check if a number is positive, negative or zero
    int N;
    printf("Enter a number: ");
    scanf("%d", &N);
    if (N > 0)
        printf("%d is Positive\n", N);
    else if (N < 0)
        printf("%d is Negative\n", N);
    else
        printf("The number is Zero\n");

//Program to find the greater of two numbers
    int a, b;
    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b)
        printf("%d is greater\n", a);
    else if (b > a)
        printf("%d is greater\n", b);
    else
        printf("Both numbers are equal\n");

//Program to check if a number is EVEN or OD
    printf("\nEnter a number to check EVEN or ODD: ");
    scanf("%d", &N);

    if (N % 2 == 0)
        printf("%d is EVEN\n", N);
    else
        printf("%d is ODD\n", N);

//Program to check if the sum of two numbers is EVEN or ODD
    int sum;
    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);

    sum = a + b;
    if (sum % 2 == 0)
        printf("Sum (%d) is EVEN\n", sum);
    else
        printf("Sum (%d) is ODD\n", sum);

//Program to print numbers from 1 to 100
    printf("\nNumbers from 1 to 100:\n");
    for (int i = 1; i <= 100; i++) {
        printf("%d ", i);
    }
    printf("\n");

//Program to print alternate numbers from 1 to 99
    printf("\nAlternate numbers from 1 to 99:\n");
    for (int i = 1; i <= 99; i += 2) {
        printf("%d ", i);
    }
    printf("\n");

//Program to print alternate numbers from 0 to 100 
    printf("\nAlternate numbers from 0 to 100:\n");
    for (int i = 0; i <= 100; i += 2) {
        printf("%d ", i);
    }
    printf("\n");

//Program to print numbers backward from 100 to 0
    printf("\nNumbers backward from 100 to 0:\n");
    for (int i = 100; i >= 0; i--) {
        printf("%d ", i);
    }
    printf("\n");

//Program to print numbers backward from 100 to 1 skipping 2 numbers
    printf("\nNumbers backward from 100 to 1 skipping 2 numbers:\n");
    for (int i = 100; i >= 1; i -= 3) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
