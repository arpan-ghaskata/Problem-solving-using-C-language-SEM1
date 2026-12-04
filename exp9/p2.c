
// MADE BY : GHASATA ARPAN DHIRUBHAI
// ROLL NO. : IT149
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARMSINH DESAI UNIVERSITY

#include <stdio.h>

struct product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct product p[10];
    int n, i, search, flag = 0;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter product ID: ");
        scanf("%d", &p[i].id);

        printf("Enter product name: ");
        scanf("%s", p[i].name);

        printf("Enter product price: ");
        scanf("%f", &p[i].price);
    }

    printf("\nEnter ID to search: ");
    scanf("%d", &search);

    for(i = 0; i < n; i++)
    {
        if(p[i].id == search)
        {
            printf("\nProduct Found\n");
            printf("ID: %d\n", p[i].id);
            printf("Name: %s\n", p[i].name);
            printf("Price: %.2f\n", p[i].price);

            flag = 1;
            break;
        }
    }

    if(flag == 0)
        printf("Product not found");

    return 0;
}
