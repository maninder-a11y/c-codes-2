#include <stdio.h>
int main() {
    int a[100], n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    for(i=0; i<n; i++) scanf("%d", &a[i]);

    printf("Positive numbers: ");
    for(i=0; i<n; i++)
        if(a[i]>0) printf("%d ", a[i]);

    printf("\nNegative numbers: ");
    for(i=0; i<n; i++)
        if(a[i]<0) printf("%d ", a[i]);

    return 0;
}
