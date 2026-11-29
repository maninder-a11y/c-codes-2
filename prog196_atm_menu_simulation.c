#include <stdio.h>
int main() {
    int pin,choice;
    float balance=5000,amount;

    printf("Enter PIN: ");
    scanf("%d",&pin);

    if(pin!=1234) {
        printf("Incorrect PIN");
        return 0;
    }

    do {
        printf("\n1. Balance\n2. Withdraw\n3. Deposit\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice) {
            case 1:
                printf("Balance = %.2f",balance);
                break;

            case 2:
                printf("Enter amount: ");
                scanf("%f",&amount);
                if(amount>0 && amount<=balance)
                    balance-=amount;
                else
                    printf("Invalid amount or insufficient balance");
                break;

            case 3:
                printf("Enter amount: ");
                scanf("%f",&amount);
                if(amount>0) balance+=amount;
                else printf("Invalid amount");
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
