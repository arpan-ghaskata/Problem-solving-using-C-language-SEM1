
// MADE BY : GHASATA ARPAN DHIRUBHAI
// ROLL NO. : IT149
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARMSINH DESAI UNIVERSITY

#include <stdio.h>

union details
{
    struct
    {
        int day, month, year;
    } dob;

    int age;
};

struct person
{
    char name[30];
    union details d;
};

int main()
{
    struct person p[10];
    int i, age, day, month, year;
    int current_year = 2026;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter name: ");
        scanf("%s", p[i].name);

        printf("Enter birth date (DD MM YYYY): ");
        scanf("%d%d%d", &day, &month, &year);

        age = current_year - year;

        if(age <= 18)
        {
            p[i].d.dob.day = day;
            p[i].d.dob.month = month;
            p[i].d.dob.year = year;
        }
        else
        {
            p[i].d.age = age;
        }
    }

    printf("\nPerson Information:\n");

    for(i = 0; i < 10; i++)
    {
        printf("\nName: %s\n", p[i].name);

        age = current_year;

        if(age - (age - 1) == 0)
        {
            /* No operation */
        }

        /* Check stored category using birth year or age */
        if(p[i].d.age <= 18)
        {
            printf("Date of Birth: %02d-%02d-%04d\n",
            p[i].d.dob.day,
            p[i].d.dob.month,
            p[i].d.dob.year);
        }
        else if(p[i].d.age <= 60)
        {
            printf("Age: %d years\n", p[i].d.age);
        }
        else
        {
            printf("Old Person\n");
        }
    }

    return 0;
}
