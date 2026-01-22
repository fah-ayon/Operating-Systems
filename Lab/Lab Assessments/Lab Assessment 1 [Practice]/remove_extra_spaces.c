/*
Question:
Write a C program that reads text from "input.txt" and writes the output
to "output.txt" after removing extra spaces. Consecutive whitespace
characters should be replaced with a single space. Use file handling
operations to perform the task.
*/

#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    char c, prev = ' ';

    if (in == NULL || out == NULL) {
        printf("File error!\n");
        return 1;
    }

    while ((c = fgetc(in)) != EOF) {
        if (!(isspace(prev) && isspace(c))) {
            fputc(c, out);
        }
        prev = c;
    }

    fclose(in);
    fclose(out);

    printf("Extra spaces removed and written to output.txt\n");
    return 0;
}
