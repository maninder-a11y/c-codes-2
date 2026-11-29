#include <stdio.h>
#include <ctype.h>
int main() {
    FILE *fp;
    int ch, words=0, inside=0;

    fp=fopen("student.txt","r");
    if(fp==NULL) {
        printf("File not found");
        return 1;
    }

    while((ch=fgetc(fp))!=EOF) {
        if(!isspace((unsigned char)ch)) {
            if(!inside) words++;
            inside=1;
        } else inside=0;
    }

    fclose(fp);
    printf("Words = %d", words);
    return 0;
}
