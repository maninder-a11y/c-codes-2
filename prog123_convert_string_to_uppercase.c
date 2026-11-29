#include <stdio.h>
#include <ctype.h>
int main() {
    char s[100];
    int i;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for(i=0; s[i]!='\0'; i++)
        s[i]=toupper((unsigned char)s[i]);

    printf("Uppercase: %s", s);
    return 0;
}
