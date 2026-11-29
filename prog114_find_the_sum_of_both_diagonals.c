#include <stdio.h>
int main() {
    int a[10][10], n, i, j, sum=0;
    printf("Enter order: ");
    scanf("%d", &n);

    for(i=0; i<n; i++)
        for(j=0; j<n; j++) scanf("%d", &a[i][j]);

    for(i=0; i<n; i++) {
        sum+=a[i][i];
        if(i!=n-1-i) sum+=a[i][n-1-i];
    }

    printf("Sum of diagonals = %d", sum);
    return 0;
}
