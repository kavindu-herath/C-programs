#include <stdio.h>

float avg(int, int);
void disOutput(float);

int main() {
    int i, j;
    float result;

    printf("Enter 2 numbers: ");
    scanf("%d%d", &i, &j);

    result = avg(i, j);
    disOutput(result);

    return 0;
}

float avg(int x, int y) {
    return (float)(x + y) / 2;
}

void disOutput(float a) {
    printf("Average is: %.2f\n", a);
}
