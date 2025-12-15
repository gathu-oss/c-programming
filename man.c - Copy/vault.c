#include <stdio.h>
int main(){
    int correctPIN=1234;
    int userPIN;
    int attempts=0;

    while(attempts<3){
        printf("enter PIN to unlock:");
        scanf("%d",&userPIN);

        if(userPIN==correctPIN){
            printf("Access Granted!\n");
                return 0; //stop program
        }
                else{ 
                printf("Incorrect PIN.Try again.\n");
                }
                attempts++;
            }
                //If user fails 3 times
                printf("Alarm Activated!\n");
                return 0;
    }

