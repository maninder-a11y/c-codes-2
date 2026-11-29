#include <stdio.h>
int main() {
    int n,i,digit,freq[10]={0};

    printf("Enter a number: ");
    scanf("%d",&n);

    if(n<0) n=-n;
    if(n==0) freq[0]=1;

    while(n>0) {
        digit=n%10;
        freq[digit]++;
        n/=10;
    }

    for(i=0;i<10;i++)
        if(freq[i]>0)
            printf("%d occurs %d times\n",i,freq[i]);

    return 0;
}
