#include<stdio.h>

void uInput();
void calSal();
void disSal();

int empId;
char empName[30], department[50];
float basicSal, otHours, bAmount, netSal = 0;

int main(){

    uInput();

    return 0;
}

void uInput(){

    printf("\n==========================================\n");
    printf("                  SUCCESS\n");
    printf("==========================================\n");

    printf("\n\nEnter Employee ID   : ");
    scanf("%d", &empId);

    printf("Enter Employee name   : ");
    scanf(" %s", &empName);

    printf("Enter Department      : ");
    scanf(" %s", &department);

    printf("Enter Basic Salary    : ");
    scanf("%f", &basicSal);

    printf("Enter OT hours worked : ");
    scanf("%f", &otHours);

    printf("\n\n-------------------------------------------\n\n");

    calSal();

}

void calSal(){

    if(otHours>=30){
        bAmount = basicSal * 0.2;
    }

    else if(otHours<30 && otHours>=15){
        bAmount = basicSal * 0.1;
    }

    else if(otHours<15 && otHours>=10){
        bAmount = basicSal * 0.05;
    }

    else
        bAmount = basicSal * 0;

    netSal = basicSal + bAmount;

    disSal();

}

void disSal(){

    printf("Employee ID : %d\n", empId);
    printf("Employee Name : % s\n", empName);
    printf("Basic Salary : %.2f\n", basicSal);
    printf("Bonus Amount : %.2f\n", bAmount);
    printf("Net Salary : %.2f\n", netSal);

}
