/*
Question:
Write a C program using pthreads and mutex locks to simulate modifying a
shared food inventory. Two threads will update the quantities of Burger and
Pizza:
- Thread 1 decreases Burger by 25 and increases Pizza by 10.
- Thread 2 increases Burger by 15 and decreases Pizza by 20.
Use a mutex to ensure that only one thread modifies the shared variables at a time.
After both threads finish, print the final stock.
*/

#include <stdio.h>
#include <pthread.h>

int t_id[] = {1, 2};
int burger = 120, pizza = 60;
pthread_mutex_t lock;

void *t_func(void *v);

int main() {
    pthread_t t[2];
    pthread_mutex_init(&lock, NULL);

    for (int i = 0; i < 2; i++) {
        pthread_create(&t[i], NULL, t_func, &t_id[i]);
    }

    for (int i = 0; i < 2; i++) {
        pthread_join(t[i], NULL);
    }

    printf("\nFinal Stock:\nBurger = %d\nPizza = %d\n", burger, pizza);

    pthread_mutex_destroy(&lock);
    return 0;
}

void *t_func(void *v) {
    int id = *(int*)v;

    pthread_mutex_lock(&lock);

    printf("Thread %d modifying inventory...\n", id);

    if (id == 1) {
        burger -= 25;
        pizza  += 10;
    }
    else {
        burger += 15;
        pizza  -= 20;
    }

    pthread_mutex_unlock(&lock);

    return NULL;
}
