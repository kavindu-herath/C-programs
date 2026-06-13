#include<stdio.h>

void uInput();
void maxMin(int, int);
void disOutput(int, int);

int main(){

    uInput();

    return 0;
}

void uInput(){

    int a, b;

    printf("Enter number 1 : ");
    scanf("%d", &a);
    printf("Enter number 2 : ");
    scanf("%d", &b);

    maxMin(a, b);

}

void maxMin(int x, int y){

    int max, min;

    if(x>y){
        max = x;
        min = y;
    }
    else{
        max = y;
        min = x;
    }

    disOutput(max, min);
}

void disOutput(int max, int min){

    printf("Maximum number is : %d", max);
    printf("\nMinimum number is : %d", min);

}
