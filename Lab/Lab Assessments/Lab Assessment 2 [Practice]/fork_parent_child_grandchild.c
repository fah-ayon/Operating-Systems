/*
Question:
Write a C program using two levels of fork() to create a parent, child,
and grandchild process. Each process performs a different task:

• Grandchild:
    - Take an integer input.
    - Print whether it is positive or negative.

• Child:
    - Take an integer input.
    - Print whether it is even or odd.
    - Execute only after the grandchild finishes (use wait).

• Parent:
    - Wait for the child.
    - Then print final termination messages.

Use fork() and wait() to ensure correct execution order.
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {

    int n, m;
    pid_t a, b;

    a = fork();  
    if (a < 0) {
        return -1;
    }

    if (a == 0) {
        // Child process

        b = fork();  
        if (b < 0) return -1;

        if (b == 0) {
            // Grandchild
            printf("Grandchild executing\n");
            printf("Enter a number: ");
            scanf("%d", &n);

            if (n > 0)
                printf("%d is a positive number\n", n);
            else
                printf("%d is a negative number\n", n);

            printf("Grandchild Terminating\n");
            return 0;
        }

        wait(NULL);
        printf("Child executing\n");
        printf("Enter a number: ");
        scanf("%d", &m);

        if (m % 2 == 0)
            printf("%d is an even number\n", m);
        else
            printf("%d is an odd number\n", m);

        printf("Child Terminated\n");
        return 0;
    }

    else {
        wait(NULL);
        printf("Parent Executing\n");
        printf("Program Terminated\n");
    }

    return 0;
}
