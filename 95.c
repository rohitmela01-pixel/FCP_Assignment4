#include <stdio.h>
struct Employee
{
    int empno;
    char name[50];
    float basicpay;
};
int main()
{
    struct Employee employ[50], *ptr;
    int n, i;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    ptr = employ;
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);
        printf("Employee Number: ");
        scanf("%d", &ptr->empno);
        printf("Employee Name: ");
        scanf("%s", ptr->name);
        printf("Basic Pay: ");
        scanf("%f", &ptr->basicpay);
        ptr++;
    }
    printf("\nEmployee Details:\n");
    printf("Emp No\tName\t\tBasic Pay\n");
    ptr = employ;
    for(i = 0; i < n; i++)
    {
        printf("%d\t%s\t\t%.2f\n",
               ptr->empno,
               ptr->name,
               ptr->basicpay);
        ptr++;
    }
}