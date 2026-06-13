#include<stdio.h>

void inputNum();
void calTot();
void calAvg();
void disOutput();
int x, y, tot=0;
float avg;

int main(){

    inputNum();

}

void inputNum(){

    printf("Enter two numbers: \n");
    scanf("%d%d", &x, &y);

    calTot();

}
void calTot(){

    tot = x + y;

    calAvg();

}

void calAvg(){

    avg = (float)tot/2;

    disOutput();

}

void disOutput(){

    printf("\nTotal : %d", tot);
    printf("\nAverage : %.2f", avg);

}
