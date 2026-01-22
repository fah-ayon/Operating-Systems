/*
Question:
Write a C program using a structure to store the quantity and unit price of
three items: Paratha, Vegetables, and Mineral Water. Take inputs for
quantity and unit price of each item, as well as the number of people.
Calculate the total cost and then determine how much each person has to pay.
Print the per-person cost.
*/

#include <stdio.h>

struct Item {
    int quantity;
    float unitPrice;
};

int main() {
    struct Item paratha, vegetable, water;
    int people;
    float total, perPerson;

    printf("Quantity of Paratha: ");
    scanf("%d", &paratha.quantity);
    printf("Unit Price: ");
    scanf("%f", &paratha.unitPrice);

    printf("Quantity of Vegetables: ");
    scanf("%d", &vegetable.quantity);
    printf("Unit Price: ");
    scanf("%f", &vegetable.unitPrice);

    printf("Quantity of Mineral Water: ");
    scanf("%d", &water.quantity);
    printf("Unit Price: ");
    scanf("%f", &water.unitPrice);

    printf("Number of People: ");
    scanf("%d", &people);

    total = paratha.quantity * paratha.unitPrice +
            vegetable.quantity * vegetable.unitPrice +
            water.quantity * water.unitPrice;

    perPerson = total / people;

    printf("Individual people will pay: %.2f tk\n", perPerson);
    return 0;
}
