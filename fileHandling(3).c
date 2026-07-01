#include<stdio.h>

int stId;
float marks;
char name[100];
char *grade, c;
FILE*fpWriteRead;

int main(){

    fpWriteRead = fopen("Results.txt", "w");

    printf("Enter student ID : ");
    scanf("%d", &stId);
    printf("Enter name: ");
    scanf(" %s", name);
    printf("Enter marks: ");
    scanf("%f", &marks);

    if(marks>=50){
        grade = "PASS";
    }
    else{
        grade = "FAIL";
    }

    fprintf(fpWriteRead, "Student ID: %d, Name: %s, Marks: %.2f, Grade: %s", stId, name, marks, grade);

    fclose(fpWriteRead);

    fpWriteRead = fopen("Results.txt", "r");

    while((c=getc(fpWriteRead)) != EOF)
        putchar(c);

    fclose(fpWriteRead);

    return 0;
}
