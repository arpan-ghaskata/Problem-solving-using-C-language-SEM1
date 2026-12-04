
// MADE BY : GHASATA ARPAN DHIRUBHAI
// ROLL NO. : IT149
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARMSINH DESAI UNIVERSITY

#include <stdio.h>

void copy(char s1[], char s2[])
{
    int i, j, len = 0;

    while(s1[len] != '\0')
        len++;

    for(i = 0; s2[i] != '\0'; i++);

    for(j = i - 3; j < i; j++)
    {
        s1[len] = s2[j];
        len++;
    }

    s1[len] = '\0';
}

int main()
{
    char s1[100], s2[100];

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    copy(s1, s2);

    printf("Final string = %s", s1);

    return 0;
}
