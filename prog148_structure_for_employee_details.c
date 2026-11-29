#include <stdio.h>
struct Employee {
    int id;
    char name[50];
    float salary;
};
int main() {
    struct Employee e;

    printf("Enter employee ID: ");
    scanf("%d", &e.id);
    printf("Enter name: ");
    scanf("%49s", e.name);
    printf("Enter salary: ");
    scanf("%f", &e.salary);

    printf("\nID = %d\nName = %s\nSalary = %.2f",
           e.id, e.name, e.salary);
    return 0;
}
