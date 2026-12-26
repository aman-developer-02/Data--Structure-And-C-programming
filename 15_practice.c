// WRITE A C PROGRAM TO FIND FACTORIAL OF A GIVEN NUMBER.
// CAUTION USE NUMBERS BETWEEN 0-20 BEACUSE IT HITS THE LIMIT OF UNSIGNED LONG LONG
#include<stdio.h>
int main(){
    int i , n ;
    unsigned long long factorial = 1 ;
    printf("Enter an integer : ");
    scanf("%d",&n);
    if(n<0)
    printf("Factorial of Negative numbers does not exist.");
    else{
        for(i=1;i<=n;i++){
           factorial *= i;
        }
        printf("Factorial of %d = %llu",n,factorial);
    }
    return 0;
}

// %llu is format specifier for long long unsigned