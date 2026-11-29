#include <stdio.h>
#include <string.h>
int main() {
    char a[100],b[100];
    int f[256]={0},i;

    printf("Enter first word: ");
    scanf("%99s",a);
    printf("Enter second word: ");
    scanf("%99s",b);

    if(strlen(a)!=strlen(b)) {
        printf("Not anagrams");
        return 0;
    }

    for(i=0;a[i]!='\0';i++)
        f[(unsigned char)a[i]]++;

    for(i=0;b[i]!='\0';i++)
        f[(unsigned char)b[i]]--;

    for(i=0;i<256;i++)
        if(f[i]!=0) {
            printf("Not anagrams");
            return 0;
        }

    printf("Anagrams");
    return 0;
}
