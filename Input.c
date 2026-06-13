#include <stdio.h>
#include <string.h>

int main(){

    char name[50] = "";
    int age = 0;
    float gpa = 0.0;
    char grade = '\0';     // ("\0" = null terminator)

    printf("Enter your full name: ");   // scanf can't read spaces so, use --fgets(file get string)--
    fgets(name, sizeof(name), stdin);   // stdin(standard input)
    name[strlen(name) -1] = '\0';       // strlen(string length)

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your gpa: ");
    scanf("%f", &gpa);

    printf("Enter your grade: ");
    scanf(" %c", &grade);

    printf("%s\n", name);
    printf("%d\n", age);
    printf("%.2f\n", gpa);
    printf("%c\n", grade);

    return 0;
}
