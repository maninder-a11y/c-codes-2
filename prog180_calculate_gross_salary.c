#include <stdio.h>
int main() {
    float basic,da, hra, gross;

    printf("Enter basic salary: ");
    scanf("%f",&basic);

    da=basic*0.10;
    hra=basic*0.20;
    gross=basic+da+hra;

    printf("Basic Salary = %.2f\n",basic);
    printf("DA = %.2f\n",da);
    printf("HRA = %.2f\n",hra);
    printf("Gross Salary = %.2f",gross);
    return 0;
}
