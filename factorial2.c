#include<stdio.h>

int fac(int);

int x;

int fac(int x){

    int f;

    printf("Enter a number : ");
    scanf("%d", &x);

    if(x==1 || x==0){
        f=1;
    }
    else{
        f = x * fac(x - 1);
    }

    printf("\t%d! = %ld\n", x, f);

    return f;

}

void main(){

    printf("\n\t %d! = %d\n", x, fac(x));

}
