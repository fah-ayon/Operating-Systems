/*
Question:
Write a C program that takes a word as input and checks whether it is a
palindrome. A palindrome reads the same forward and backward. Print
"Palindrome" if it is, otherwise print "Not Palindrome".
*/

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Enter a word: ");
    scanf("%s", str);

    int len = strlen(str);
    int isPalindrome = 1;  // assume true

    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - i - 1]) {
            isPalindrome = 0;  // not palindrome
            break;
        }
    }

    if (isPalindrome)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}
