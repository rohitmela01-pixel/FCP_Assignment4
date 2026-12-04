#include <stdio.h>
#include <stdlib.h>
struct Student
{
    int rollno;
    char name[50];
    float marks;
};
int main()
{
    FILE *fp;
    struct Student s;
    int n, i;
    fp = fopen("SVNITSTUDENT.DAT", "w");
    if(fp == NULL)
    {
        printf("Unable to create file.\n");
        return 1;
    }
    printf("Enter number of students: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of Student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s.rollno);
        printf("Name: ");
        scanf("%s", s.name);
        printf("Total Marks: ");
        scanf("%f", &s.marks);
        fprintf(fp, "%d %s %.2f\n",
                s.rollno,
                s.name,
                s.marks);
    }
    fclose(fp);
    printf("\nStudent details stored successfully in file.\n");
}