#include <stdio.h>
int main() {
    int a[10],b[10],c[20]={0};
    int n,m,i,j;

    printf("Enter degrees of two polynomials: ");
    scanf("%d%d",&n,&m);

    printf("Enter first polynomial coefficients:\n");
    for(i=0;i<=n;i++) scanf("%d",&a[i]);

    printf("Enter second polynomial coefficients:\n");
    for(i=0;i<=m;i++) scanf("%d",&b[i]);

    for(i=0;i<=n;i++)
        for(j=0;j<=m;j++)
            c[i+j]+=a[i]*b[j];

    printf("Result coefficients:\n");
    for(i=0;i<=n+m;i++) printf("%d ",c[i]);

    return 0;
}
