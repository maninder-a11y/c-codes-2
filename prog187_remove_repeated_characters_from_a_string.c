#include <stdio.h>
int main() {
    char s[100],result[100];
    int i,j=0,k,found;

    printf("Enter a string: ");
    scanf("%99s",s);

    for(i=0;s[i]!='\0';i++) {
        found=0;
        for(k=0;k<j;k++)
            if(result[k]==s[i])
                found=1;

        if(!found)
            result[j++]=s[i];
    }

    result[j]='\0';
    printf("Result = %s",result);
    return 0;
}
