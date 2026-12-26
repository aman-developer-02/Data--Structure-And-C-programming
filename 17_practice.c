// WRITE A C PROGRAM TO COUNT THE NUMBER OF DIGITS IN AN INTEGER

#include<stdio.h>
int main(){
    int n , count =0  ;
    printf("Enter an integer: ");
    scanf("%d",&n);
    while (n!=0)
    {
        n /=10;
        ++count;
    }
    printf("Number of digit in given integer is : %d",count);
    return 0;
    
}