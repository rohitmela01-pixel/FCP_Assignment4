#include <stdio.h>
int main()
{
    char str[100];
    char *p;
    int vowels = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    p = str;
    while(*p != '\0')
    {
        if(*p == 'A' || *p == 'E' || *p == 'I' || *p == 'O' || *p == 'U' ||
           *p == 'a' || *p == 'e' || *p == 'i' || *p == 'o' || *p == 'u')
        {
            vowels++;
        }
        p++;
    }
    printf("Number of vowels = %d\n", vowels);
}