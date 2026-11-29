#include <stdio.h>
int main() {
    FILE *fp;
    int ch;

    fp=fopen("character.txt","r");
    if(fp==NULL) {
        printf("File not found");
        return 1;
    }

    ch=fgetc(fp);
    if(ch!=EOF)
        printf("Character = %c",ch);
    else
        printf("File is empty");

    fclose(fp);
    return 0;
}
