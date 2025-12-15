#include <stdio.h>
int main(){
int age;

    printf("enter your age");
    scanf("%d",age);
    if(age<0){printf("error:invalid age");}
    else if(age>=0 && age<=12){printf("Child ticket:$5.00");}
    else if(age>=13 && age<=64){printf("Adult ticket:$10.00");}
    else{//age>=65
            printf("Senior ticket:$7.00");}
    return 0;}
