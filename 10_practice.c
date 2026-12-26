//SUM OF NATURAL NUMBERS USING do-while LOOP

#include<stdio.h>
int main(){
    int i = 1, n ,sum = 0;
    printf("Enter the value of n : ");
    scanf("%d",&n);
    do{
        sum = sum + i;
        i++;
    } while(i<=n);
    printf("Sum of Natural numbers is %d ",  sum);

return 0;
}