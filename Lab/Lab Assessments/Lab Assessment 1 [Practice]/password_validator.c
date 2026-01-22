/*
Question:
Write a C program that takes a password as input and checks whether it is valid.
A valid password must contain at least:
- One lowercase letter
- One uppercase letter
- One digit
- One special character from the set: _, $, #, @

If the password meets all criteria, print "OK".
Otherwise, print which specific character types are missing.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pass[100];
    int hasLower = 0, hasUpper = 0, hasDigit = 0, hasSpecial = 0;

    printf("Enter password: ");
    scanf("%s", pass);

    for (int i = 0; i < strlen(pass); i++) {
        if (islower(pass[i])) hasLower = 1;
        else if (isupper(pass[i])) hasUpper = 1;
        else if (isdigit(pass[i])) hasDigit = 1;
        else if (pass[i] == '_' || pass[i] == '$' || pass[i] == '#' || pass[i] == '@')
            hasSpecial = 1;
    }

    if (hasLower && hasUpper && hasDigit && hasSpecial)
        printf("OK\n");
    else {
        if (!hasLower) printf("Lowercase character missing\n");
        if (!hasUpper) printf("Uppercase character missing\n");
        if (!hasDigit) printf("Digit missing\n");
        if (!hasSpecial) printf("Special character missing\n");
    }

    return 0;
}
