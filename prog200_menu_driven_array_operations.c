#include <stdio.h>
int main() {
    int a[100],n,i,choice,key,sum;

    printf("Enter size: ");
    scanf("%d",&n);
    if(n<=0 || n>100) return 0;

    printf("Enter array elements:\n");
    for(i=0;i<n;i++) scanf("%d",&a[i]);

    do {
        printf("\n1. Display\n2. Sum\n3. Largest\n4. Search\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice) {
            case 1:
                for(i=0;i<n;i++) printf("%d ",a[i]);
                break;

            case 2:
                sum=0;
                for(i=0;i<n;i++) sum+=a[i];
                printf("Sum = %d",sum);
                break;

            case 3:
                key=a[0];
                for(i=1;i<n;i++)
                    if(a[i]>key) key=a[i];
                printf("Largest = %d",key);
                break;

            case 4:
                printf("Enter element: ");
                scanf("%d",&key);
                for(i=0;i<n;i++)
                    if(a[i]==key) break;

                if(i<n) printf("Found at position %d",i+1);
                else printf("Not found");
                break;

            case 5:
                printf("Program ended");
                break;

            default:
                printf("Invalid choice");
        }
    } while(choice!=5);

    return 0;
}
