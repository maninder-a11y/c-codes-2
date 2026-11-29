#include <stdio.h>
int main() {
    int units;
    float bill;

    printf("Enter electricity units: ");
    scanf("%d",&units);

    if(units<0) {
        printf("Invalid units");
        return 0;
    }

    if(units<=100)
        bill=units*1.5;
    else if(units<=200)
        bill=150+(units-100)*2.5;
    else
        bill=400+(units-200)*4;

    printf("Electricity bill = Rs. %.2f",bill);
    return 0;
}
