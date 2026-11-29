#include <stdio.h>
int main() {
    char s[200];
    int i, words=0, inside=0;
    printf("Enter a sentence: ");
    fgets(s, sizeof(s), stdin);

    for(i=0; s[i]!='\0'; i++) {
        if(s[i]!=' ' && s[i]!='\n' && s[i]!='\t') {
            if(inside==0) words++;
            inside=1;
        } else inside=0;
    }
    printf("Words = %d", words);
    return 0;
}
