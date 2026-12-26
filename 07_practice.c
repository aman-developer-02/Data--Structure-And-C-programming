

// WHAT HAPPEN WHEN BREAK IS NOT USED IN SWITCH STATEMENTS



#include<stdio.h>
void main(){
    int weekday;
    printf("Enter the value of weekday:");
    scanf("%d",&weekday);
    switch (weekday){
        case 0: printf("MONDAY\n");
        case 1: printf("TUESDAY\n");
        case 2: printf("WEDNESDAY\n");
        case 3: printf("THURSDAY\n");
        case 4: printf("FRIDAY\n");
        case 5: printf("SATURDAY\n");
        case 6: printf("SUNDAY\n");
        default: printf("Enter valid input!");
    }
   

}