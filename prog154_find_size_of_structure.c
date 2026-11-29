#include <stdio.h>
struct Student {
    int roll;
    char grade;
    float marks;
};
int main() {
    struct Student s;
    printf("Size of structure = %zu bytes", sizeof(s));
    return 0;
}
