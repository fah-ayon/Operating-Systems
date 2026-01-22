/*
Question:
Write a C program using fork() that simulates Pokémon evolution stages.
- The child process creates another child (grandchild).
- The grandchild prints a message as Charmander.
- After the grandchild finishes, the child prints a message as Charmeleon.
- Finally, the parent prints a message as Charizard.
Use wait() to ensure proper execution order.
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t a, b;

    a = fork();
    if (a < 0) {
        return -1;
    }

    if (a == 0) {
        b = fork();
        if (b < 0) {
            return -1;
        }

        if (b == 0) {
            printf("Charmander: Finally out of my poke egg! PID = %d\n", getpid());
            return 0;
        }

        wait(NULL);
        printf("Charmeleon: I have evolved!\n");
    }
    else {
        wait(NULL);
        printf("Charizard: Time to soar!\n");
    }

    return 0;
}
