//shopping cart
//updating to file handlings

#include<stdio.h>
#include<string.h>

int main(){

    char name[60];
    int quantity = 0;
    float price = 0.0, tot = 0.0;
    FILE*fpFile;

    fpFile = fopen("shoppingBill.txt", "a");

    printf("Enter item name     : ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) -1] = '\0';

    printf("How much per an item: ");
    scanf("%f", &price);

    printf("Quantity            : ");
    scanf("%d", &quantity);

    tot = price * quantity;

    printf("\nYou have bought %d %s/s", quantity, name);
    printf("\nTotal cost: LKR.%.2f", tot);
    printf("\n\nData stored !!!\n\n");

    fprintf(fpFile, "\n\nItem/s: %s", name);
    fprintf(fpFile, "\nPrice: LKR.%.2f", price);
    fprintf(fpFile, "\nQuantity: %d", quantity);
    fprintf(fpFile, "\nTotal: LKR.%.2f", tot);

    fclose(fpFile);


    return 0;
}
