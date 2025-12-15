#include <stdio.h>
#include <time.h>   
int main(){
    //Get the curent year from the system
    time_t now = time(NULL);
    struct tm *current_time=localtime(&now);
    int current_year=current_time->tm_year + 1900;
    //tm_year is years since 1900

    //Get birth year from user
    int birth_year;
    printf("Please enter your 4-digit year of birth:");
    scanf("%d",&birth_year);
    //calculate age 
    int age = current_year - birth_year;
    //display result  
    printf("Based on the year %d,your approximate age is %d years old.\n",current_year, age);
    // printf(struct current_time);
        return 0;
    }



