#include <stdio.h>

void uInput();
float avg(int, int);
void disOutput(float);

int i, j;
float avgFr;

int main(void) {
    uInput();
    return 0;
}

void uInput(void) {
    printf("Enter 2 numbers: ");
    scanf("%d %d", &i, &j);
    disOutput(avg(i, j));
}

float avg(int x, int y) {
    avgFr = (float)(x + y) / 2;
    return avgFr;
}

void disOutput(float a) {
    printf("Average is: %.2f", a);
}
