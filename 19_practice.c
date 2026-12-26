// WRITE A PROGRAM N C TO CHECK WHETHER A GIVEN NUMBER IS PALINDROME OR NOT 

#include<stdio.h>
void main(){
    int n, reversed_Number = 0, remainder, original_Number ;
    printf("Enter a number : ");
    scanf("%d", &n);
    original_Number = n ;
    while(n!=0){
        remainder = n%10;
        reversed_Number = reversed_Number*10 + remainder;
        n/=10;
    }
    (original_Number == reversed_Number )?printf("Palindrome"):printf("Not a Palindrome.");
}