#include <stdio.h>
int main() {
    int n,i;
    float num,sum=0;

    printf("How many numbers? ");
    scanf("%d",&n);
    if(n<=0) return 0;

    for(i=1;i<=n;i++) {
        scanf("%f",&num);
        sum+=num;
    }

    printf("Average = %.2f",sum/n);
    return 0;
}
