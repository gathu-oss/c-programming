#include <stdio.h>
int main(){
    int age;
    //Step 1:The prompt and Step 2:The Validation (The Loop)
    do{
        printf("enter your age:");
        scanf("%d",&age);
        if(age<0 || age>150){
            printf("Invalid age.Pleaseenter a number between 0-150.\n");}
        }while(age<0 ||age>150);
        //step 3: The Decision(The Logic)
        if(age>=18){
            printf("Access Granted.\n");
        }else{
            printf("Access Granted.\n");
        }
        return 0;
    }

    

















