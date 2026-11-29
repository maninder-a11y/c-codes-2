#include <stdio.h>
int main() {
    int a=10;
    int *p=&a;

    printf("Original value = %d\n", *p);
    (*p)++;
    printf("After increment = %d\n", *p);
    return 0;
}
