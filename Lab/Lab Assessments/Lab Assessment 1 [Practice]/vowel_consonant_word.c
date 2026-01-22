/*
Question:
Write a C program that takes a single word as input and prints all vowels
and all consonants separately.
*/

#include <stdio.h>

int main() {
    char arr[50];
    printf("Enter a word: ");
    scanf("%s", arr);

    printf("Vowels: ");
    for (int i = 0; arr[i] != '\0'; i++) {
        char ch = arr[i];
        if (ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||
            ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
            printf("%c ", ch);
    }

    printf("\nConsonants: ");
    for (int i = 0; arr[i] != '\0'; i++) {
        char ch = arr[i];
        if (!(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||
              ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'))
            printf("%c ", ch);
    }

    return 0;
}
