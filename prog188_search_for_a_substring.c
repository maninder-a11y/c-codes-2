#include <stdio.h>
#include <string.h>
int main() {
    char s[100],sub[50];
    int i;

    printf("Enter main string: ");
    scanf("%99s",s);
    printf("Enter substring: ");
    scanf("%49s",sub);

    if(strstr(s,sub)!=NULL)
        printf("Substring found");
    else
        printf("Substring not found");

    return 0;
}
