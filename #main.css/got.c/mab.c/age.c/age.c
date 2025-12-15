#include <stdio.h>
int main(){
    int age;
    printf("enter your age");
    scanf("%d",&age);
        if (age >=18){
        printf("access granted.You are allowed to use the app.\n")
        ;}
        else{
        printf("access denied.You are not allowed to use this app.\n");
    }
        return 0;
}