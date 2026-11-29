#include <stdio.h>
int main() {
    char s[100], result[100];
    int i, j=0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for(i=0; s[i]!='\0'; i++)
        if(s[i]!=' ' && s[i]!='\t')
            result[j++]=s[i];

    result[j]='\0';
    printf("Result: %s", result);
    return 0;
}
