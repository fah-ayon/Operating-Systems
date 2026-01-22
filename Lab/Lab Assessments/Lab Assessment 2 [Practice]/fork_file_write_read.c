/*
Question:
Write a C program that uses fork() where:
• The child process takes a full line of input from the user and writes it to a file named "num.txt".
• The parent process waits for the child to finish, then opens "num.txt" and prints its contents.
Use file handling functions (fopen, fprintf, fgets, fclose) and proper synchronization with wait().
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <string.h>
#include <sys/wait.h>

int main() {
    pid_t a;
    FILE *fe;
    char str[100];

    a = fork();

    if (a < 0) {
        return -1;
    }

    if (a == 0) {
        // CHILD: write to file
        fe = fopen("num.txt", "w");
        printf("Enter a line: ");
        scanf(" %[^\n]", str);   // read full line
        fprintf(fe, "%s\n", str);
        fclose(fe);
    } 
    else {
        // PARENT: read from file
        wait(NULL);

        fe = fopen("num.txt", "r");

        while (fgets(str, sizeof(str), fe) != NULL) {
            printf("%s", str);
        }

        fclose(fe);
    }

    return 0;
}
