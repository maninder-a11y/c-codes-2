#include <stdio.h>
int main() {
    int choice;
    float balance=1000,amount;

    do {
        printf("\n1. Deposit\n2. Withdraw\n3. Check Balance\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice) {
            case 1:
                printf("Enter amount: ");
                scanf("%f",&amount);
                if(amount>0) balance+=amount;
                else printf("Invalid amount");
                break;

            case 2:
                printf("Enter amount: ");
                scanf("%f",&amount);
                if(amount<=0) printf("Invalid amount");
                else if(amount<=balance) balance-=amount;
                else printf("Insufficient balance");
                break;

            case 3:
                printf("Balance = %.2f",balance);
                break;

            case 4:
                printf("Thank you");
                break;

            default:
                printf("Invalid choice");
        }
    } while(choice!=4);

    return 0;
}
