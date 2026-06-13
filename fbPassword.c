#include<stdio.h>

int main(){

    int x = 123890, y;
    char choice;

    do{

        printf("\t\n-------FaceBook password reset-------");
        printf("\n\nEnter old password: ");
        scanf("%d", &x);

        if(x==123890){
            printf("Correct Password...\n");
            printf("\nEnter new password : ");
            scanf("%d", &x);
            printf("Confirm new password : ");
            scanf("%d", &y);

            if(x==y){
                printf("\nPassword was reset successfully !!!");
                printf("\n\n-------------------------------------");
            }
            else{
                printf("\nPassword reset was failed !!!");
                printf("\n\n-------------------------------------");
            }
        }
        else
            printf("Password reset was failed !!!\n\n");

        printf("\n\nDo you want to continue this program ??? (y/n) : ");
        scanf("%s", &choice);

    }while(choice=='y'||choice=='Y');

    return 0;
}
