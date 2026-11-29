#include <stdio.h>
#include <stdlib.h>
int main() {
    int *p, *temp, n, newSize, i;

    printf("Enter initial size: ");
    scanf("%d", &n);
    if(n<=0) return 0;

    p=malloc(n*sizeof(int));
    if(p==NULL) return 1;

    for(i=0; i<n; i++) scanf("%d", &p[i]);

    printf("Enter new size: ");
    scanf("%d", &newSize);
    if(newSize<=0) {
        free(p);
        return 0;
    }

    temp=realloc(p, newSize*sizeof(int));
    if(temp==NULL) {
        free(p);
        printf("Reallocation failed");
        return 1;
    }
    p=temp;

    for(i=n; i<newSize; i++) p[i]=0;

    for(i=0; i<newSize; i++) printf("%d ", p[i]);

    free(p);
    return 0;
}
