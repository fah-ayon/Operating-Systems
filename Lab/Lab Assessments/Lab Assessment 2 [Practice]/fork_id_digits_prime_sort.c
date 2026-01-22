/*
Question:
Write a C program that takes a student ID as input, extracts all digits, and
performs the following operations using fork():

• Child Process:
    - Sort the digits of the ID in descending order.
    - Print the sorted digits.

• Parent Process:
    - Wait for the child to finish.
    - Check each digit to determine whether it is a prime number.
    - Print whether each digit is prime or not.

Use fork(), wait(), and appropriate helper functions.
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {

    char id[50];
    printf("Enter your ID: ");
    scanf("%s", id);

    int n = 0;
    while (id[n] != '\0') n++;   // Count digits

    int arr[n];
    for (int i = 0; i < n; i++) {
        arr[i] = id[i] - '0';    // Convert char → int
    }

    pid_t pid = fork();

    if (pid == 0) {
        // Child: sort digits in descending order
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (arr[j] < arr[j + 1]) {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }

        printf("\nChild Sorted Digits: ");
        for (int i = 0; i < n; i++)
            printf("%d ", arr[i]);
        printf("\n");

        exit(0);
    }

    else {
        wait(NULL);

        printf("\nParent Prime Check:\n");
        for (int i = 0; i < n; i++) {
            if (isPrime(arr[i]))
                printf("%d is Prime\n", arr[i]);
            else
                printf("%d is Not Prime\n", arr[i]);
        }
    }

    return 0;
}
