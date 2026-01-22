/*
Question:
Write a C program that takes a full line of text as input and separates all
vowels and consonants into two different strings. Print the vowels and
consonants separately. Ignore non-alphabet characters.
*/

#include <stdio.h>

char vowel[] = {'A', 'E', 'I', 'O', 'U'};
char vow[50];
char conso[50];

int checker(char arr[]) {
    int i, j, v = 0, c = 0;

    for (i = 0; arr[i] != '\0'; i++) {
        int isVowel = 0;
        for (j = 0; j < 5; j++) {
            if (arr[i] == vowel[j] || arr[i] == vowel[j] + 32) {
                vow[v++] = arr[i];
                isVowel = 1;
                break;
            }
        }
        if (isVowel == 0 && ((arr[i] >= 'A' && arr[i] <= 'Z') || (arr[i] >= 'a' && arr[i] <= 'z')))
            conso[c++] = arr[i];
    }

    vow[v] = '\0';
    conso[c] = '\0';
    return 0;
}

int main() {
    char arr[50];
    printf("Please enter a line\n");
    scanf("%[^\n]", arr);

    checker(arr);

    printf("The vowels are: %s\n", vow);
    printf("The consonants are: %s\n", conso);

    return 0;
}
