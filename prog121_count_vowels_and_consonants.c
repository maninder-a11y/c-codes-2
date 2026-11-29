#include <stdio.h>
#include <ctype.h>
int main() {
    char s[100];
    int i, v=0, c=0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for(i=0; s[i]!='\0'; i++) {
        char ch=tolower((unsigned char)s[i]);
        if(ch>='a' && ch<='z') {
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                v++;
            else c++;
        }
    }
    printf("Vowels = %d\nConsonants = %d", v, c);
    return 0;
}
