#include <stdio.h>
union Data {
    int number;
    float decimal;
    char character;
};
int main() {
    union Data d;

    d.number=10;
    printf("Integer = %d\n", d.number);

    d.decimal=5.5;
    printf("Float = %.2f\n", d.decimal);

    d.character='A';
    printf("Character = %c", d.character);
    return 0;
}
