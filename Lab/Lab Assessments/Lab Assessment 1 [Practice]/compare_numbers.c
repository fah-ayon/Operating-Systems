/* 
Question:
Write a C program that takes two integers as input.
- If the first number is greater than the second, print their difference.
- If the first number is smaller than the second, print their sum.
- If both numbers are equal, print their product.
*/

#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b)
        printf("Result: %d\n", a - b);
    else if (a < b)
        printf("Result: %d\n", a + b);
    else
        printf("Result: %d\n", a * b);

    return 0;
}
