#include <stdio.h>
int main()
{
    FILE *fp;
    char ch;
    int characters = 0, words = 0, lines = 0;
    fp = fopen("input.txt", "r");
    if(fp == NULL)
    {
        printf("Cannot open file.\n");
        return 1;
    }
    while((ch = fgetc(fp)) != EOF)
    {
        characters++;

        if(ch == ' ' || ch == '\n' || ch == '\t')
            words++;

        if(ch == '\n')
            lines++;
    }
    if(characters > 0)
    {
        words++;
        lines++;
    }
    fclose(fp);
    printf("Number of Characters = %d\n", characters);
    printf("Number of Words = %d\n", words);
    printf("Number of Lines = %d\n", lines);
}