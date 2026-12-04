#include <stdio.h>
int main()
{
    char str1[100], str2[100];
    char *p, *q;
    int len = 0, i;
    printf("Enter a string: ");
    scanf("%s", str1);
    p = str1;
    while(*p != '\0')
    {
        len++;
        p++;
    }
    p = str1 + len - 1;
    q = str2;
    for(i = 0; i < len; i++)
    {
        *q = *p;
        q++;
        p--;
    }
    *q = '\0';
    printf("Original String = %s\n", str1);
    printf("Reversed String = %s\n", str2);
}