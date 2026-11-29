#include <stdio.h>
float divide(int a, int b) {
    return (float)a/b;
}
int main() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d%d", &x, &y);

    if(y==0) printf("Division by zero is not allowed");
    else printf("Answer = %.2f", divide(x,y));
    return 0;
}
