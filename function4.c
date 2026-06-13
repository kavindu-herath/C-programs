#include<stdio.h>

void inputNum();
void calTot();
void calAvg();
void maxMin();
void disOutput();
int x[10], i, min, max, tot=0;
float avg;

int main(){

    printf("Enter 10 numbers...\n\n");

    inputNum();

    return 0;

}

void inputNum(){

    for(i=0; i<10; i++){
        printf("Enter number %d  : ", i + 1);
        scanf("%d", &x[i]);

    }

    calTot();
}

void calTot(){

    for(i=0; i<10; i++){
        tot+=x[i];
    }

    calAvg();

}

void calAvg(){

    avg = (float)tot/10;

    maxMin();

}

void maxMin(){

    max = x[0];
    min = x[0];

    for(i=1; i<10; i++){
        if(x[i]>max){
            max = x[i];
        }

        if(x[i]<min){
            min = x[i];
        }
    }

    disOutput();

}

void disOutput(){

    printf("\nTotal   : %d", tot);
    printf("\nAverage : %.2f", avg);
    printf("\nMaximum : %d", max);
    printf("\nMinimum : %d", min);

}
