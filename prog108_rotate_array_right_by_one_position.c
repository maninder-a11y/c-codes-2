#include <stdio.h>
int main() {
    int a[100], n, i, last;
    printf("Enter size: ");
    scanf("%d", &n);
    for(i=0; i<n; i++) scanf("%d", &a[i]);

    if(n<=0) return 0;
    last=a[n-1];
    for(i=n-1; i>0; i--) a[i]=a[i-1];
    a[0]=last;

    for(i=0; i<n; i++) printf("%d ", a[i]);
    return 0;
}
