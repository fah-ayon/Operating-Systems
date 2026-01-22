/*
Question:
Write a C program using POSIX threads (pthreads) where three separate
threads each take one input value and store it in a shared array. After all
threads have finished execution (using pthread_join), the main thread
calculates and prints the sum of the array elements.
*/

#include <stdio.h>
#include <pthread.h>

int t_id[] = {1, 2, 3};
int arr[3];

void *t_func(void *v);

int main() {
    pthread_t t;

    pthread_create(&t, NULL, t_func, &t_id[0]);
    pthread_join(t, NULL);

    pthread_create(&t, NULL, t_func, &t_id[1]);
    pthread_join(t, NULL);

    pthread_create(&t, NULL, t_func, &t_id[2]);
    pthread_join(t, NULL);

    int sum = arr[0] + arr[1] + arr[2];
    printf("Sum of array = %d\n", sum);

    return 0;
}

void *t_func(void *v) {
    int id = *(int*)v;

    printf("Thread %d running...\n", id);

    if (id == 1) {
        printf("Enter value for arr[0]: ");
        scanf("%d", &arr[0]);
    }
    else if (id == 2) {
        printf("Enter value for arr[1]: ");
        scanf("%d", &arr[1]);
    }
    else {
        printf("Enter value for arr[2]: ");
        scanf("%d", &arr[2]);
    }

    return NULL;
}
