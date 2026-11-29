#include <stdio.h>
int main() {
    char a[100],b[100];
    int i=0;

    printf("Enter first string: ");
    scanf("%99s",a);
    printf("Enter second string: ");
    scanf("%99s",b);

    while(a[i]==b[i] && a[i]!='\0')
        i++;

    if(a[i]==b[i])
        printf("Both strings are equal");
    else if(a[i]>b[i])
        printf("First string is greater");
    else
        printf("Second string is greater");

    return 0;
}
