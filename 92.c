#include <stdio.h>
int main()
{
    int a[100], n, i, *p, max;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    p = a;
    max = *p;
    for(i = 1; i < n; i++)
    {
        p++;
        if(*p > max)
        {
            max = *p;
        }
    }
    printf("Biggest element = %d\n", max);
}