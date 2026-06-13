#include<stdio.h>


int main(){

    int c;

    FILE*readFile;
    readFile = fopen("sample.txt", "r");

    while((c = getc(readFile))!=EOF)
        putchar(c);

    fclose(readFile);

    return 0;
}
