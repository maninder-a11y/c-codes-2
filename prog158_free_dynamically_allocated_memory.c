#include <stdio.h>
#include <stdlib.h>
int main() {
    int *p;
    p=malloc(sizeof(int));

    if(p==NULL) return 1;

    *p=100;
    printf("Value = %d\n", *p);

    free(p);
    p=NULL;
    printf("Memory released");
    return 0;
}
