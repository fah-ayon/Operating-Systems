/*
Question:
Write a C program that:
1. Takes the size of an integer array from the user.
2. Takes the array elements as input.
3. Calculates and prints the sum of all odd numbers in the array using a separate function oddCalc().
*/

#include <stdio.h>

int oddCalc(int arr[], int size) {
    int oddSum = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 != 0) {
            oddSum += arr[i];
        }
    }
    return oddSum;
}

int main() {
    int sizeOfarray;
    printf("Please enter the size of array: ");
    scanf("%d", &sizeOfarray);

    int array[sizeOfarray];
    printf("Please enter the elements of the array: ");
    for (int i = 0; i < sizeOfarray; i++) {
        scanf("%d", &array[i]);
    }

    int result = oddCalc(array, sizeOfarray);
    printf("Sum of odd numbers is %d\n", result);

    return 0;
}
