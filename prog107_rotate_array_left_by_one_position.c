#include <stdio.h>
int main() {
    int a[100], n, i, first;
    printf("Enter size: ");
    scanf("%d", &n);
    for(i=0; i<n; i++) scanf("%d", &a[i]);

    if(n<=0) return 0;
    first=a[0];
    for(i=0; i<n-1; i++) a[i]=a[i+1];
    a[n-1]=first;

    for(i=0; i<n; i++) printf("%d ", a[i]);
    return 0;
}
