#include <stdio.h>
#include <string.h>
int main()
{
    char str[50][100], *p[50], temp[100];
    int n, i, j;
    printf("Enter number of strings: ");
    scanf("%d", &n);
    printf("Enter %d strings:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%s", str[i]);
        p[i] = str[i];
    }
    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(strcmp(p[i], p[j]) > 0)
            {
                char *t = p[i];
                p[i] = p[j];
                p[j] = t;
            }
        }
    }
    printf("\nStrings in Ascending Order:\n");
    for(i = 0; i < n; i++)
    {
        printf("%s\n", p[i]);
    }
}