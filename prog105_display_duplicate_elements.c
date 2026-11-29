#include <stdio.h>
int main() {
    int a[100], n, i, j, found;
    printf("Enter size: ");
    scanf("%d", &n);
    for(i=0; i<n; i++) scanf("%d", &a[i]);

    printf("Duplicate elements: ");
    for(i=0; i<n; i++) {
        found=0;
        for(j=0; j<i; j++)
            if(a[i]==a[j]) found=1;

        if(found==0) {
            for(j=i+1; j<n; j++)
                if(a[i]==a[j]) {
                    printf("%d ", a[i]);
                    break;
                }
        }
    }
    return 0;
}
