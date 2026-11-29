#include <stdio.h>
int main() {
    int a[100], n, pos, value, i;
    printf("Enter size: ");
    scanf("%d", &n);
    for(i=0; i<n; i++) scanf("%d", &a[i]);
    printf("Enter position and value: ");
    scanf("%d%d", &pos, &value);

    if(pos<1 || pos>n+1 || n>=100) {
        printf("Invalid position or size");
        return 0;
    }
    for(i=n; i>=pos; i--) a[i]=a[i-1];
    a[pos-1]=value;
    n++;
    for(i=0; i<n; i++) printf("%d ", a[i]);
    return 0;
}
