// SUM OF NATURAL NUMBERS USING FOR LOOP

#include<stdio.h>
void main(){
  int N , i , sum = 0;
  printf("Enter the value of N: ");
  scanf("%d",&N);
  for(i=1;i<=N;i++){
    sum = sum +i;
  }
  printf("Sum of natural numbers %d", sum);
 
}