#include <stdio.h>
int main(){
    int income;
    float tax=0;
    printf("enter your income\n");
    scanf("%d",&income);
    if(income<250000){printf("your income is less than 2.5 lakhs so no tax for you");}
    else if(income>250000 && 500000<income){printf("your income is between 5 lakhs and 2.5 thus you are taxable");
    tax=tax+0.05*(income-250000);}
    else if(income>50000 && 1000000<income){printf("your income is between (10-5) lakhs ");
    tax=tax+0.05*(500000-250000);
    tax=tax+0.2*(income-500000);}
    else{//income>1000000
        printf("your income is over 10 lakhs");
    tax=tax+0.05*(500000-250000);
    tax=tax+0.2*(1000000-500000);
    tax=tax+0.2*(income-1000000);}
    printf("total tax to be paid is %f",tax);
}