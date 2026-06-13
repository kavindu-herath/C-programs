#include<stdio.h>

int main(){

    char choice;
    int tot = 0;
    float avg, x;

    do{

        printf("\n-------------Program is running !!!-------------");
        printf("\n\n\t------Enter 5 numbers !!!------\n");

        for(int i=0; i<5; i++){

            printf("\nEnter number %d : ", i + 1);
            scanf("%f", &x);

            tot = tot + x;

        }

        avg = (float)tot/5;

        printf("\nSum of numbers : %d", tot);
        printf("\nAverage of numbers : %0.2f", avg);

        printf("\n\n\n-------------------------------------------------");

        printf("\n\n\nDo you want to continue ?? (y/n) : " );
        scanf(" %c", &choice);

    }while(choice=='y'||choice=='Y');

    printf("Program Ended !!!\n\n\n");
    return 0;
}
