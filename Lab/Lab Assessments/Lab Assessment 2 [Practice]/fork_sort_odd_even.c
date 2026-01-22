/*
Question:
Write a C program that takes a list of integers as command-line arguments.
Use fork() so that:

• Child Process:
    - Sorts the integers in descending order.
    - Prints the sorted list.

• Parent Process:
    - Waits for the child to finish.
    - Checks each number and prints whether it is odd or even.

Use atoi() to convert command-line arguments and use wait() for synchronization.
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(int argc, char *argv[]) {

    if (argc < 2) {
        return 1;
    }

    int n = argc - 1;
    int arr[n];

    for (int i = 0; i < n; i++) {
        arr[i] = atoi(argv[i + 1]);
    }

    pid_t pid = fork();

    if (pid < 0) {
        printf("Fork failed!\n");
        return 1;
    }

    if (pid == 0) {
        // Child: sort in descending order
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (arr[j] < arr[j + 1]) {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }

        printf("Sorted (Child): ");
        for (int i = 0; i < n; i++) printf("%d ", arr[i]);
        printf("\n");

        exit(0);
    }

    else {
        // Parent: odd/even check
        wait(NULL);

        printf("Odd/Even (Parent):\n");
        for (int i = 0; i < n; i++) {
            if (arr[i] % 2 == 0)
                printf("%d is Even\n", arr[i]);
            else
                printf("%d is Odd\n", arr[i]);
        }
    }

    return 0;
}
