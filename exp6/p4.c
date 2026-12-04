// MADE BY : GHASATA ARPAN DHIRUBHAI
// ROLL NO. : IT149
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARMSINH DESAI UNIVERSITY

#include <stdio.h>

int main()
{
    char str[100];
    int i, length = 0, flag = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    while (str[length] != '\0')
        length++;

    for (i = 0; i < length / 2; i++)
    {
        if (str[i] != str[length - i - 1])
        {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("String is palindrome");
    else
        printf("String is not palindrome");

    return 0;
}
