/*
Question:
Write a C program that takes a filename as a command-line argument and
opens the file in append mode. Continuously read strings from the user and
append them to the file, each on a new line. Stop taking input when the
user enters "-1".
*/

#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {
    FILE *f;
    char str[100];

    f = fopen(argv[1], "a");

    while (1) {
        printf("Enter the strings: ");
        fgets(str, 100, stdin);
        str[strcspn(str, "\n")] = '\0';

        if (strcmp(str, "-1") == 0)
            break;

        fprintf(f, "%s\n", str);
    }

    fclose(f);
}
