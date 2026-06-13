#include<stdio.h>

void inputNum();
void calTot(int, int);
void disTot(int);

int main(){

    inputNum();

}

void inputNum(){

    int a, b;

    printf("Enter two numbers : \n");
    scanf("%d%d", &a, &b);

    calTot(a, b);

}

void calTot(int a, int b){

    int tot = a + b;

    disTot(tot);

}

void disTot(int t){

    printf("\nTotal : %d", t);

}
