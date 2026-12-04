// MADE BY : GHASATA ARPAN DHIRUBHAI
// ROLL NO. : IT149
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARMSINH DESAI UNIVERSITY


#include <stdio.h>

int *maximum(int a[], int n)
{
    int i, max = 0;

    for(i = 1; i < n; i++)
    {
        if(a[i] > a[max])
            max = i;
    }

    return &a[max];
}

int main()
{
    int a[100], n, i;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    p = maximum(a, n);

    printf("Maximum number = %d", *p);

    return 0;
}
