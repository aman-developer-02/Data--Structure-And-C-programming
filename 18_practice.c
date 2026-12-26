//  WRITE A C PROGRAM TO CHECH WHETHER A GIVEN NUMBER IS ARMSTRONG NUMBER OR NOT 

#include<stdio.h>
#include<math.h>
int main(){
    int number, original_Number, remainder, result = 0, n = 0;
    printf("Enter a positive integer : ");
    scanf("%d",&number);
    original_Number = number;
    while (original_Number!=0)
        {
            original_Number /= 10;
            ++n;
        }
    original_Number = number;
    if(original_Number<0){
        printf("Negative Numbers not allowed.");
        return 0;
    }
    else if(original_Number==0){
        printf("0 is a Armstrong Number.");
        return 0;
    }
    else{
        while (original_Number!=0)
        {
            remainder = original_Number%10;
            result += round(pow(remainder,n));
            original_Number /= 10;
        }
    }
        if(result==number){
            printf("Given Number is Armstrong number.");
        }
        else{
            printf("Given number is not an Armstrong Number.");
        }
    
    return 0;
}