#include<stdio.h>

int main(){

    FILE*writeFile;
    writeFile = fopen("sample.txt", "w");
    if(writeFile)
        fprintf(writeFile, "Hi mother father !!!!!!");
    fclose(writeFile);

}
