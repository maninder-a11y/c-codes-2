#include <stdio.h>
int main() {
    int a=50;
    int *p=&a;
    int **q=&p;

    printf("Value of a = %d\n", a);
    printf("Using pointer = %d\n", *p);
    printf("Using pointer to pointer = %d", **q);
    return 0;
}
