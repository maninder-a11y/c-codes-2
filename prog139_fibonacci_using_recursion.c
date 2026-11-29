#include <stdio.h>
int fibonacci(int n) {
    if(n==0) return 0;
    if(n==1) return 1;
    return fibonacci(n-1)+fibonacci(n-2);
}
int main() {
    int n, i;
    printf("Enter number of terms (1 to 20): ");
    scanf("%d", &n);

    if(n<1 || n>20) {
        printf("Invalid input");
        return 0;
    }
    for(i=0; i<n; i++)
        printf("%d ", fibonacci(i));
    return 0;
}
