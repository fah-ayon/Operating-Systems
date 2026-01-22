#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#include <stdlib.h>
#include <time.h>

pthread_mutex_t tblLock;
sem_t supplier_sem;
sem_t makerA_sem;
sem_t makerB_sem;
sem_t makerC_sem;

int numRounds;
int sandwichCount = 0;
pthread_mutex_t countLock;

void* supplier(void* arg);
void* makerA(void* arg);
void* makerB(void* arg);
void* makerC(void* arg);

int main()
{
    srand(time(NULL));
    scanf("%d", &numRounds);
    pthread_mutex_init(&tblLock, NULL);
    pthread_mutex_init(&countLock, NULL);
    sem_init(&supplier_sem, 0, 1);
    sem_init(&makerA_sem, 0, 0);
    sem_init(&makerB_sem, 0, 0);
    sem_init(&makerC_sem, 0, 0);
    pthread_t sup_thread, ma_thread, mb_thread, mc_thread;
    pthread_create(&ma_thread, NULL, makerA, NULL);
    pthread_create(&mb_thread, NULL, makerB, NULL);
    pthread_create(&mc_thread, NULL, makerC, NULL);
    pthread_create(&sup_thread, NULL, supplier, NULL);
    pthread_join(sup_thread, NULL);
    sem_post(&makerA_sem);
    sem_post(&makerB_sem);
    sem_post(&makerC_sem);
    pthread_join(ma_thread, NULL);
    pthread_join(mb_thread, NULL);
    pthread_join(mc_thread, NULL);
    pthread_mutex_destroy(&tblLock);
    pthread_mutex_destroy(&countLock);
    sem_destroy(&supplier_sem);
    sem_destroy(&makerA_sem);
    sem_destroy(&makerB_sem);
    sem_destroy(&makerC_sem);
    
    return 0;
}

void* supplier(void* arg)
{
    for (int i = 0; i < numRounds; i++) {
        sem_wait(&supplier_sem);
        pthread_mutex_lock(&tblLock);
        int choice = rand() % 3;
        if (choice == 0) {
            printf("Supplier places: Bread and Cheese\n");
            pthread_mutex_unlock(&tblLock);
            sem_post(&makerC_sem);
        }
        else if (choice == 1) {
            printf("Supplier places: Cheese and Lettuce\n");
            pthread_mutex_unlock(&tblLock);
            sem_post(&makerA_sem);
        }
        else {
            printf("Supplier places: Bread and Lettuce\n");
            pthread_mutex_unlock(&tblLock);
            sem_post(&makerB_sem);
        }
    }
    pthread_exit(NULL);
}

void* makerA(void* arg)
{
    while (1) {
        sem_wait(&makerA_sem);
        pthread_mutex_lock(&countLock);
        if (sandwichCount >= numRounds) {
            pthread_mutex_unlock(&countLock);
            break;
        }
        pthread_mutex_unlock(&countLock);
        pthread_mutex_lock(&tblLock);
        printf("Maker A picks up Cheese and Lettuce\n");
        pthread_mutex_unlock(&tblLock);
        printf("Maker A is making the sandwich...\n");
        printf("Maker A finished making the sandwich and eats it\n");
        printf("Maker A signals Supplier\n\n");
        pthread_mutex_lock(&countLock);
        sandwichCount++;
        pthread_mutex_unlock(&countLock);
        sem_post(&supplier_sem);
    }
    pthread_exit(NULL);
}

void* makerB(void* arg)
{
    while (1) {
        sem_wait(&makerB_sem);
        pthread_mutex_lock(&countLock);
        if (sandwichCount >= numRounds) {
            pthread_mutex_unlock(&countLock);
            break;
        }
        pthread_mutex_unlock(&countLock);
        pthread_mutex_lock(&tblLock);
        printf("Maker B picks up Bread and Lettuce\n");
        pthread_mutex_unlock(&tblLock);
        printf("Maker B is making the sandwich...\n");
        printf("Maker B finished making the sandwich and eats it\n");
        printf("Maker B signals Supplier\n\n");
        pthread_mutex_lock(&countLock);
        sandwichCount++;
        pthread_mutex_unlock(&countLock);
        sem_post(&supplier_sem);
    }
    pthread_exit(NULL);
}

void* makerC(void* arg)
{
    while (1) {
        sem_wait(&makerC_sem);
        pthread_mutex_lock(&countLock);
        if (sandwichCount >= numRounds) {
            pthread_mutex_unlock(&countLock);
            break;
        }
        pthread_mutex_unlock(&countLock);
        pthread_mutex_lock(&tblLock);
        printf("Maker C picks up Bread and Cheese\n");
        pthread_mutex_unlock(&tblLock);
        printf("Maker C is making the sandwich...\n");
        printf("Maker C finished making the sandwich and eats it\n");
        printf("Maker C signals Supplier\n\n");
        pthread_mutex_lock(&countLock);
        sandwichCount++;
        pthread_mutex_unlock(&countLock);
        sem_post(&supplier_sem);
    }
    pthread_exit(NULL);
}

