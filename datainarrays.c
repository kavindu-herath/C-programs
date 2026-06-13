#include<stdio.h>

int main(){

    int x[5], i;

    printf("Enter 5 numbers: ");

    for(i = 0; i<5; i++){

        scanf("%d", &x[i]);

    }

    printf("What you are entered ---\n");

    for(i = 0; i<5; i++){

        printf("%d ", x[i]);

    }

    printf("\nInputs in reverse order ---\n");

    for(i = 4; i>=0; i--){

        printf("%d ", x[i]);

    }


    printf("\nOdd numbers only ---\n");

    for(i = 0; i<5; i++){

        if(x[i]%2!=0){
            printf("%d ", x[i]);
        }

    }

    printf("\nEven numbers only ---\n");

    for(i = 0; i<5; i++){

        if(x[i]%2==0){
            printf("%d ", x[i]);
        }

    }

}
