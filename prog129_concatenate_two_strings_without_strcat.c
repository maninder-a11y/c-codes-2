#include <stdio.h>
int main() {
    char a[200], b[100];
    int i=0, j=0;
    printf("Enter first string: ");
    fgets(a, sizeof(a), stdin);
    printf("Enter second string: ");
    fgets(b, sizeof(b), stdin);

    while(a[i]!='\0' && a[i]!='\n') i++;
    while(b[j]!='\0' && b[j]!='\n')
        a[i++]=b[j++];

    a[i]='\0';
    printf("Combined string: %s", a);
    return 0;
}
