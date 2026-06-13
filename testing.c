#include<stdio.h>

int main(){

    int num;
    char choice;

    do{

        printf("\n\nEnter a number: ");
        scanf("%d", &num);

        if(num%2==0){
            printf("number %d is a EVEN number", num);
        }

        else
            printf("number %d is a ODD number", num);

        printf("\n\nDo you want to run again ? (y/n): ");
        scanf(" %c", &choice);

    }while(choice=='y' || choice=='Y');


    return 0;
}
