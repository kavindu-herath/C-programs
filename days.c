#include<stdio.h>

int main(){

    int num;
    char ch;

    do{

        printf("Enter a number: ");
        scanf("%d", &num);

        switch(num){

        case 1:
            printf("Monday");
            break;

        case 2:
            printf("Tuesday");
            break;

        case 3:
            printf("Wednsday");
            break;

        case 4:
            printf("Thustday");
            break;

        case 5:
            printf("Friday");
            break;

        case 6:
            printf("Saturday");
            break;

        case 7:
            printf("Sunday");
            break;

        default:
            printf("Invalid input !!!");
            break;

        }

        printf("\nDo you like to continue(y/n): ");
        printf(" %c", &ch);

    }while(ch=='Y' || ch=='y');

    return 0;
}
