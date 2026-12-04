#include <stdio.h>
int main()
{
    FILE *fp;
    char ch;
    int vowels = 0;
    fp = fopen("input.txt", "r");
    if(fp == NULL)
    {
        printf("File cannot be opened.\n");
        return 1;
    }
    while((ch = fgetc(fp)) != EOF)
    {
        if(ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ||
           ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            vowels++;
        }
    }
    fclose(fp);
    printf("Number of vowels in file = %d\n", vowels);
}