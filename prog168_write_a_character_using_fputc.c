#include <stdio.h>
int main() {
    FILE *fp;
    fp=fopen("character.txt","w");

    if(fp==NULL) return 1;

    fputc('A',fp);
    fclose(fp);

    printf("Character written");
    return 0;
}
