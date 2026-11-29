#include <stdio.h>
int main() {
    int n,temp,first,last,power=1,result;

    printf("Enter a number: ");
    scanf("%d",&n);

    if(n<0) {
        printf("Enter a positive number");
        return 0;
    }

    temp=n;
    last=n%10;

    while(temp>=10) {
        temp/=10;
        power*=10;
    }

    first=temp;
    result=n-first*power-last;
    result+=last*power+first;

    printf("Result = %d",result);
    return 0;
}
