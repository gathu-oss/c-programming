#include <stdio.h>
int main (){
    int age;
    //prompt user fot age
    printf("enter your current age:");
    scanf("%d",&age);
    //voting check(18+)
    if(age>=18){
        printf("VOTING STATUS:Eligible to vote.\n");
    }else{
        printf("VOTING STATUS:Not eligible to vote yet.\n");
    }
    //driving license check (16+)
    if(age>=18){
        printf("LICENSE STATUS:Eligible to apply for a license.\n");
    }else{
        printf("LINCENSE STATUS:Too young to apply for a license.\n");
    }
    return 0;
}
