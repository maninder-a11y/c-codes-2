#include <stdio.h>
int main() {
    FILE *source, *target;
    int ch;

    source=fopen("student.txt","r");
    if(source==NULL) {
        printf("Source file not found");
        return 1;
    }

    target=fopen("copy.txt","w");
    if(target==NULL) {
        fclose(source);
        printf("Target file cannot be created");
        return 1;
    }

    while((ch=fgetc(source))!=EOF)
        fputc(ch,target);

    fclose(source);
    fclose(target);

    printf("File copied successfully");
    return 0;
}
