// write a custom c function to implement pow() function 


#include<stdio.h>
int power (int base, int n )
{
    int p ;
    for(p=1; n>0; n--){
        p = p*base;
    }
    return p;

}
int main(){
    int x , y, result;
    printf("Enter the base: ");
    scanf("%d",&x);
    printf("Enter the power : ");
    scanf("%d",&y);
    result = power(x,y);
    printf("result is %d",result);
    return 0 ;
}