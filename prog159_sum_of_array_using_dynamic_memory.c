#include <stdio.h>
#include <stdlib.h>
int main() {
    int *a, n, i, sum=0;
    printf("Enter size: ");
    scanf("%d", &n);

    if(n<=0) return 0;
    a=malloc(n*sizeof(int));
    if(a==NULL) return 1;

    for(i=0; i<n; i++) {
        scanf("%d", &a[i]);
        sum+=a[i];
    }

    printf("Sum = %d", sum);
    free(a);
    return 0;
}
