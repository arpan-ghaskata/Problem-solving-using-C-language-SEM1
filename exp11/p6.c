// MADE BY : GHASATA ARPAN DHIRUBHAI
// ROLL NO. : IT149
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARMSINH DESAI UNIVERSITY


#include <stdio.h>

struct student
{
    char name[30];
    int id;
    float percentage;
};

int main()
{
    struct student s[100];
    struct student *p;
    int n, i, max = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    p = s;

    for(i = 0; i < n; i++)
    {
        printf("\nEnter student name: ");
        scanf("%s", (p+i)->name);

        printf("Enter student ID: ");
        scanf("%d", &(p+i)->id);

        printf("Enter percentage: ");
        scanf("%f", &(p+i)->percentage);

        if((p+i)->percentage > (p+max)->percentage || i == 0)
            max = i;
    }

    printf("\nHighest Percentage Student:\n");

    printf("Name: %s\n", (p+max)->name);
    printf("ID: %d\n", (p+max)->id);
    printf("Percentage: %.2f\n", (p+max)->percentage);

    return 0;
}
