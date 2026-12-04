
// MADE BY : GHASATA ARPAN DHIRUBHAI
// ROLL NO. : IT149
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARMSINH DESAI UNIVERSITY

#include <stdio.h>

union book
{
    int isbn;
    char title[50];
    float price;
};

int main()
{
    union book b;

    printf("Enter ISBN number: ");
    scanf("%d", &b.isbn);
    printf("ISBN Number: %d\n", b.isbn);

    printf("\nEnter book title: ");
    scanf("%s", b.title);
    printf("Book Title: %s\n", b.title);

    printf("\nEnter book price: ");
    scanf("%f", &b.price);
    printf("Book Price: %.2f\n", b.price);

    return 0;
}
