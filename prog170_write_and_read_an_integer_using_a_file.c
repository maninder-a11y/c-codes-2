#include <stdio.h>
int main() {
    FILE *fp;
    int n;

    printf("Enter a number: ");
    scanf("%d",&n);

    fp=fopen("number.txt","w");
    if(fp==NULL) return 1;
    fprintf(fp,"%d",n);
    fclose(fp);

    fp=fopen("number.txt","r");
    if(fp==NULL) return 1;
    fscanf(fp,"%d",&n);
    fclose(fp);

    printf("Number from file = %d",n);
    return 0;
}
