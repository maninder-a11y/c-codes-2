#include <stdio.h>
int main() {
    float basic,da,hra,pf,net;

    printf("Enter basic salary: ");
    scanf("%f",&basic);

    da=basic*0.10;
    hra=basic*0.20;
    pf=basic*0.05;
    net=basic+da+hra-pf;

    printf("DA = %.2f\n",da);
    printf("HRA = %.2f\n",hra);
    printf("PF = %.2f\n",pf);
    printf("Net Salary = %.2f",net);

    return 0;
}
