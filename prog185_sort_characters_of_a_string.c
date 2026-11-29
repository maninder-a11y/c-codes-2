#include <stdio.h>
#include <string.h>
int main() {
    char s[100],temp;
    int i,j,n;

    printf("Enter a word: ");
    scanf("%99s",s);
    n=strlen(s);

    for(i=0;i<n-1;i++)
        for(j=0;j<n-i-1;j++)
            if(s[j]>s[j+1]) {
                temp=s[j];
                s[j]=s[j+1];
                s[j+1]=temp;
            }

    printf("Sorted string = %s",s);
    return 0;
}
