// enter number until you give positive number using do while 

#include<stdio.h>
int main(){
    int n ;
    do{
        printf("Enter a Number: ");
        scanf("%d",&n);
        }while(n<=0);
        printf("n value %d",n);
        return 0;
}
