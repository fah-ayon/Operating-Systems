/*
Question:
Write a C program that uses multiple fork() system calls to create several
child processes. Count how many processes are created and print the total
number of processes from the parent process. Additionally, if the process ID
is odd, create an extra child using fork().
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {

    pid_t a, b, c, ex;
    int total = 1;

    a = fork();
    if (a < 0) {
        return -1;
    }

    if (a == 0) {
        // child from first fork
    }
    total++;

    b = fork();
    if (b < 0) {
        return -1;
    }
    total++;

    c = fork();
    if (c < 0) {
        return -1;
    }
    total++;

    if (getpid() % 2 != 0) {
        ex = fork();
        total++;
    }

    if (a != 0 && b != 0 && c != 0) {
        sleep(1);
        printf("Total Processes are: %d\n", total);
    }

    return 0;
}
