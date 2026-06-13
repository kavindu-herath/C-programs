#include<stdio.h>

int main(){

    float x, y, answer;
    char operation;

    printf("Enter first number: ");
    scanf("%f", &x);

    printf("Enter operation(+, -, *, /): ");
    scanf(" %c", &operation);

    printf("Enter second number: ");
    scanf("%f", &y);

    if(operation == '+'){
        answer = x + y;
    }
    else if(operation == '-'){
        answer = x - y;
    }
    else if(operation == '*'){
        answer = x * y;
    }
    else if(operation == '/'){
        answer = x / y;
    }

    printf("\nYour answer : %.2f\n\n\n", answer);

    return 0;

}
