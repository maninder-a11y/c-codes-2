#include <stdio.h>
int main() {
    char s[100], old, new;
    int i;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    printf("Enter old and new characters: ");
    scanf(" %c %c", &old, &new);

    for(i=0; s[i]!='\0'; i++)
        if(s[i]==old) s[i]=new;

    printf("Updated string: %s", s);
    return 0;
}
