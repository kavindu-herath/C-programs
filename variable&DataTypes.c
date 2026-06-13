#include <stdio.h>
#include <stdbool.h>

int main(){

    int nub = 100;
    int nub1 = 50;
    float mark = 72.562;
    float mark2 = 45.5645;
    double pi = 3.145454684563435;
    double k = 76.4235434456745623;
    char grade = 'A';
    char gen = 'M';
    char name[] = "Kavindu Umayanga Herath";
    char food[] = "Pizza";
    bool attendence = true;

    printf("your number is %d\n", nub);
    printf("I like number %d like my brother\n", nub1);
    printf("Your mark is %f\n", mark);
    printf("Your mark is %.2f\n", mark2);
    printf("Pi = %.15lf\n", pi);
    printf("K = %.20lf\n", k);
    printf("Your grade is %c\n", grade);
    printf("Saman is a %c\n", gen);
    printf("His name is %s\n", name);
    printf("He is cooking %s like a pro\n", food);
    printf("Is he present ?? %d", attendence);

}
