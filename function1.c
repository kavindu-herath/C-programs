#include<stdio.h>

void inputNum();
void displayNum();
int x;

int main(){

    inputNum();

}

void inputNum(){

    printf("Enter a number: ");
    scanf("%d", &x);

    displayNum();

}

void displayNum(){

    printf("\nYou entered number %d !!!\n\n", x);

}
