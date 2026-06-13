#include<stdio.h>

void inputNum();
void calTot();
void calMaxMin();
void disOutput();
int x[10], i, max, min, tot=0;

int main(){

    printf("\n\n\n------------------------------------\n\n");
    inputNum();

    return 0;

}

void inputNum(){

    printf("\n\tEnter 10 numbers !!!\n\n");
    for(i=0; i<10; i++){
        printf("Enter number %d : ", i+1);
        scanf("%d", &x[i]);
    }

    calTot();

}

void calTot(){

    for(i=0; i<10; i++){
        tot += x[i];
    }

    calMaxMin();

}

void calMaxMin(){

    max = x[0];
    min = x[0];

    for(i=1; i<10; i++){
        if(max<x[i]){
            max=x[i];
        }

        if(x[i]<min){
            min=x[i];
        }
    }

    disOutput();

}

void disOutput(){

    printf("\nTotal         : %d", tot);
    printf("\nMaximum number: %d", max);
    printf("\nMinimum number: %d", min);
    printf("\n\n\n------------------------------------\n\n\n");

}
