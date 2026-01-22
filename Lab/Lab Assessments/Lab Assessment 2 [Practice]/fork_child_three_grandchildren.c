/*
Question:
Write a C program using fork() to create the following process hierarchy:

• A parent process
• One child process
• The child then creates three grandchild processes (Grandchild 1, 2, and 3)

Each process must print its own PID.  
The parent should print its message after all children finish.  
Use fork() multiple times inside the child process to create the grandchildren.
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {

    pid_t a, b, c, d;

    a = fork();
    if (a < 0) {
        return -1;
    }

    if (a == 0) {
        // Child
        printf("Child PID: %d\n", getpid());

        b = fork();
        if (b == 0) {
            printf("Grand Child 1 PID: %d\n", getpid());
            return 0;
        }

        c = fork();
        if (c == 0) {
            printf("Grand Child 2 PID: %d\n", getpid());
            return 0;
        }

        d = fork();
        if (d == 0) {
            printf("Grand Child 3 PID: %d\n", getpid());
            return 0;
        }
    }

    else {
        // Parent
        wait(NULL);
        printf("Parent PID: %d\n", getpid());
    }

    return 0;
}
