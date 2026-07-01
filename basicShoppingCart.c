#include<stdio.h>
#include<string.h>

int main(){

    char name[60];
    int quantity;
    float price = 0.0, tot = 0.0;

    printf("Enter item name      : ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) -1] = '\0';

    printf("How much per an item  : ");
    scanf("%f", &price);

    printf("Quantity of item/s   : ");
    scanf("%d", &quantity);

    tot = price * quantity;

    printf("\nYou have bought %d %s/s", quantity, name);
    printf("\nTotal: LKR. %.2f", tot);

    return 0;
}
