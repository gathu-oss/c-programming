#include <stdio.h>
#include <stdlib.h>

int main()
{int choice;

printf("===DRINK MENU===\n");
printf("1.Coke\n");
printf("2.Fanta\n");
printf("3.Water\n");
printf("4.Coffee\n");

    ;
    printf("enter your choice(1-4):");
    scanf("%d",&choice);
    switch(choice){
        case 1:
    printf("Dispensing Coke");
    break;
     case 2:
    printf("Dispensing Fanta");
    break;
    case 3:
    printf("Dispensing Water");
    break;
    case 4:
    printf("Dispensing Coffee");
    break;
default:
printf("Error:That selection is not available.\n");
    break;}
    return 0;
}
