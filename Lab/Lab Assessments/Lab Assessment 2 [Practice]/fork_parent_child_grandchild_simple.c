/*
Question:
Write a C program using fork() to create a hierarchy of three processes:
• Parent
• Child
• Grandchild

The grandchild prints "I am the grandchild".
After the grandchild finishes, the child prints "I am the Child".
Finally, the parent prints "I am the Parent".

Use fork() and wait() to ensure proper execution order.
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {

    pid_t pid_c, pid_gc;

    pid_c = fork();
    if (pid_c < 0) {
        printf("Fork Failed\n");
        return -1;
    }

    if (pid_c == 0) {
        // Child process

        pid_gc = fork();
        if (pid_gc < 0) {
            printf("Fork Failed\n");
            return -1;
        }

        if (pid_gc == 0) {
            // Grandchild
            printf("I am the grandchild\n");
        }
        else {
            wait(NULL);
            printf("I am the Child\n");
        }
    }

    else {
        // Parent
        wait(NULL);
        printf("I am the Parent\n");
    }

    return 0;
}
