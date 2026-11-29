#include <stdio.h>
void change(int *p) {
    *p=500;
}
int main() {
    int a=100;
    printf("Before = %d\n", a);

    change(&a);

    printf("After = %d", a);
    return 0;
}
