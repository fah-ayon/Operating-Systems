/*
Question:
Write a C program that:
• Takes N integers as input.
• Creates one thread to check each number.
• The thread prints whether each number is PRIME or NOT PRIME.
Use shared arrays and pthreads.
*/

#include <stdio.h>
#include <pthread.h>

int nums[100];
int count;

void *prime_check(void *v);

int main() {
    pthread_t t;

    printf("How many numbers? ");
    scanf("%d", &count);

    printf("Enter %d numbers:\n", count);
    for (int i = 0; i < count; i++) {
        scanf("%d", &nums[i]);
    }

    pthread_create(&t, NULL, prime_check, NULL);
    pthread_join(t, NULL);

    return 0;
}

void *prime_check(void *v) {
    for (int k = 0; k < count; k++) {
        int n = nums[k];

        int isPrime = 1;
        if (n <= 1) isPrime = 0;

        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0)
                isPrime = 0;
        }

        if (isPrime)
            printf("%d is PRIME\n", n);
        else
            printf("%d is NOT PRIME\n", n);
    }

    return NULL;
}
