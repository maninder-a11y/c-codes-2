#include <stdio.h>
int main() {
    int m1,m2,m3,total;
    float percentage;

    printf("Enter marks of three subjects: ");
    scanf("%d%d%d",&m1,&m2,&m3);

    total=m1+m2+m3;
    percentage=total/3.0;

    printf("Total = %d\n",total);
    printf("Percentage = %.2f%%\n",percentage);

    if(m1<0 || m2<0 || m3<0 ||
       m1>100 || m2>100 || m3>100)
        printf("Invalid marks");
    else if(m1<33 || m2<33 || m3<33)
        printf("Result: Fail");
    else
        printf("Result: Pass");

    return 0;
}
