/*
Question:
Write a C program that takes an email address as input and checks:
- If it contains "@kaaj.com", print "Email address is outdated"
- If it contains "@sheba.xyz", print "Email address is okay"
- Otherwise, print "Invalid email format"
*/

#include <stdio.h>
#include <string.h>

int main() {
    char email[100];
    printf("Enter email: ");
    scanf("%s", email);

    if (strstr(email, "@kaaj.com"))
        printf("Email address is outdated\n");
    else if (strstr(email, "@sheba.xyz"))
        printf("Email address is okay\n");
    else
        printf("Invalid email format\n");

    return 0;
}
