#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>

int *fib_seq;
int n;
int s_count;

void* fib_generator(void* arg)
{
    printf("Enter the term of fibonacci sequence:\n");
    scanf("%d", &n);
    
    while (n < 0 || n > 40) {
        printf("n must be between 0 and 40. Enter again:\n");
        scanf("%d", &n);
    }
    
    fib_seq = malloc((n + 1) * sizeof(int));
    if (n >= 0) fib_seq[0] = 0;
    if (n >= 1) fib_seq[1] = 1;
    
    for (int i = 2; i <= n; i++){
     fib_seq[i] = fib_seq[i - 1] + fib_seq[i - 2];
    }
    for (int i = 0; i <= n; i++){
     printf("a[%d] = %d\n", i, fib_seq[i]);
    }
    pthread_exit(NULL);
}

void* search(void* arg)
{
    printf("How many numbers you are willing to search?:\n");
    scanf("%d", &s_count);
    
    while (s_count <= 0) {
        scanf("%d", &s_count);
    }
    
    int x;
    for (int i = 0; i < s_count; i++){
        printf("Enter search %d:\n", i + 1);
        scanf("%d", &x);
        if (x >= 0 && x <= n){
         printf("result of search #%d = %d\n", i + 1, fib_seq[x]);
        }
        else {
         printf("result of search #%d = -1\n", i + 1);
        }
    }
    pthread_exit(NULL);
}

int main()
{
    pthread_t t1, t2;
    pthread_create(&t1, NULL, fib_generator, NULL);
    pthread_join(t1, NULL);
    pthread_create(&t2, NULL, search, NULL);
    pthread_join(t2, NULL);
    free(fib_seq);
    
    return 0;
}
