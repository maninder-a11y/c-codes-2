#include <stdio.h>
struct Student {
    int roll;
    char name[30];
};
int main() {
    struct Student s[3];
    int i;

    for(i=0; i<3; i++) {
        printf("Enter roll and name: ");
        scanf("%d%29s", &s[i].roll, s[i].name);
    }

    printf("\nStudent Records:\n");
    for(i=0; i<3; i++)
        printf("%d %s\n", s[i].roll, s[i].name);

    return 0;
}
