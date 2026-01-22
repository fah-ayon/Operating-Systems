/*
Question:
Write a C program that takes a single integer input and creates one thread
to check whether the number is prime or not. The thread prints the result.
Use pthread_create() and pthread_join().
*/

#include <stdio.h>
#include <pthread.h>

int n;

void *prime_func(void *v);

int main() {
    pthread_t t;

    scanf("%d", &n);

    pthread_create(&t, NULL, prime_func, &n);
    pthread_join(t, NULL);

    return 0;
}

void *prime_func(void *v) {
    int num = *(int *)v;

    if (num <= 1) {
        printf("%d is not a prime number\n", num);
        return NULL;
    }

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            printf("%d is not a prime number\n", num);
            return NULL;
        }
    }

    printf("%d is a prime number\n", num);
    return NULL;
}
