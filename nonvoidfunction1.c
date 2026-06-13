#include<stdio.h>

void uInput();
int calTot(int, int, int);
void disTot(int, int, int);

int main(){

    uInput();

    return 0;
}

void uInput(){

    int a, b, c;

    printf("Enter 3 numbers : \n");
    scanf("%d%d%d", &a, &b, &c);

    disTot(a, b, c);

}

int calTot(int x, int y, int z){

    int tot = x + y + z;

    return tot;

}

void disTot(int a, int b, int c){

    printf("Total : %d", calTot(a, b, c));

}

