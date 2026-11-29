#include <stdio.h>
struct Book {
    int id;
    char name[50];
    float price;
};
int main() {
    struct Book b;

    printf("Enter book ID: ");
    scanf("%d",&b.id);
    printf("Enter book name: ");
    scanf("%49s",b.name);
    printf("Enter book price: ");
    scanf("%f",&b.price);

    printf("\nBook Details\n");
    printf("ID = %d\n",b.id);
    printf("Name = %s\n",b.name);
    printf("Price = %.2f",b.price);

    return 0;
}
