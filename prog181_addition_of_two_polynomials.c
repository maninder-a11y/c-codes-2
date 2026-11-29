#include <stdio.h>
int main() {
    int a[10],b[10],c[10],n,i;
    printf("Enter degree: ");
    scanf("%d",&n);

    printf("Enter coefficients of first polynomial:\n");
    for(i=0;i<=n;i++) scanf("%d",&a[i]);

    printf("Enter coefficients of second polynomial:\n");
    for(i=0;i<=n;i++) scanf("%d",&b[i]);

    for(i=0;i<=n;i++) c[i]=a[i]+b[i];

    printf("Result coefficients:\n");
    for(i=0;i<=n;i++) printf("%d ",c[i]);

    return 0;
}
