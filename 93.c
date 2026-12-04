#include <stdio.h>
int main()
{
    char str[100];
    char *p;
    int words = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    p = str;
    while(*p != '\0')
    {
        if((*p != ' ' && *p != '\n') &&
           (*(p + 1) == ' ' || *(p + 1) == '\n' || *(p + 1) == '\0'))
        {
            words++;
        }
        p++;
    }
    printf("Number of words = %d\n", words);
}