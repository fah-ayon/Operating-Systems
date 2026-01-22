/*
Question:
Write a C program using pthreads where two threads perform different tasks:

• Thread 1 ("Alpha"):
    - Takes two integers from the user.
    - Prints the larger of the two numbers.

• Thread 2 ("Beta"):
    - Takes two integers from the user.
    - Prints the average of the numbers.

Run each thread one after another using pthread_create() and pthread_join().
*/

#include <stdio.h>
#include <pthread.h>

int t_id[] = {1, 2};

void *t_func(void *v);

int main() {
    pthread_t t;
      
    pthread_create(&t, NULL, t_func, &t_id[0]);
    pthread_join(t, NULL);

    pthread_create(&t, NULL, t_func, &t_id[1]);
    pthread_join(t, NULL);
    
    return 0;
}

void *t_func(void *v) {
    int id = *(int*)v;
    int a, b;

    if (id == 1) { 
        printf("Alpha Thread: Enter two numbers: \n");
        scanf("%d %d", &a, &b);
        printf("Alpha result (bigger number): %d\n", (a > b ? a : b));
    }
    else {
        printf("Beta Thread: Enter two numbers: \n");
        scanf("%d %d", &a, &b);
        printf("Beta result (average): %.2f\n", (a + b) / 2.0);
    }

    return NULL;
}
