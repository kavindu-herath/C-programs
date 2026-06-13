#include<stdio.h>

int fac(int);
int n;

int fac(int n){

    int f;

    printf("Enter a number : ");
    scanf("%d", &n);

    if(n==0 || n==1)
        f=1;

    else
        f = n*fac(n-1);

    printf("\t%d!=%d\n", n,f);

    return f;

}

void main(){

    printf("\n\t%d! = %ld\n", n, fac(n));

}
