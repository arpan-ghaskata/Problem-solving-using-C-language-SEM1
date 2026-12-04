
// MADE BY : GHASATA ARPAN DHIRUBHAI
// ROLL NO. : IT149
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARMSINH DESAI UNIVERSITY

#include <stdio.h>

struct item
{
    char name[30];
    float price;
    int quantity;
};

struct item update(struct item a)
{
    printf("\nEnter new price: ");
    scanf("%f", &a.price);

    printf("Enter new quantity: ");
    scanf("%d", &a.quantity);

    return a;
}

int main()
{
    struct item a;

    printf("Enter item name: ");
    scanf("%s", a.name);

    printf("Enter item price: ");
    scanf("%f", &a.price);

    printf("Enter item quantity: ");
    scanf("%d", &a.quantity);

    a = update(a);

    printf("\nUpdated Item Details:\n");
    printf("Name: %s\n", a.name);
    printf("Price: %.2f\n", a.price);
    printf("Quantity: %d\n", a.quantity);

    return 0;
}
