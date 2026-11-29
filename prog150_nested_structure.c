#include <stdio.h>
struct Address {
    char city[30];
    int pin;
};
struct Student {
    int roll;
    char name[30];
    struct Address address;
};
int main() {
    struct Student s;

    printf("Enter roll and name: ");
    scanf("%d%29s", &s.roll, s.name);
    printf("Enter city and PIN: ");
    scanf("%29s%d", s.address.city, &s.address.pin);

    printf("\nRoll = %d\nName = %s\nCity = %s\nPIN = %d",
           s.roll, s.name, s.address.city, s.address.pin);
    return 0;
}
