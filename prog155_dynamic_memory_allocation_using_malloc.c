#include <stdio.h>
#include <stdlib.h>
int main() {
    int *p, n, i;
    printf("Enter size: ");
    scanf("%d", &n);

    if(n<=0) return 0;
    p=malloc(n*sizeof(int));

    if(p==NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    for(i=0; i<n; i++) scanf("%d", &p[i]);
    for(i=0; i<n; i++) printf("%d ", p[i]);

    free(p);
    return 0;
}
