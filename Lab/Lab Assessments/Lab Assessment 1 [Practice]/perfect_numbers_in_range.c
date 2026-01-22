/*
Question:
Write a C program that takes a start and end value as input and prints all
perfect numbers within that range. A perfect number is a number whose
proper divisors (excluding itself) sum up to the number.
*/

#include <stdio.h>

int isPerfect(int n) {
    int sum = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0)
            sum += i;
    }
    return sum == n;
}

int main() {
    int start, end;
    printf("Enter start and end: ");
    scanf("%d %d", &start, &end);

    for (int i = start; i <= end; i++) {
        if (isPerfect(i))
            printf("%d\n", i);
    }
    return 0;
}
