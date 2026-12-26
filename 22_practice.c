// write a c program to swap two numbers 

#include<stdio.h>
    int swap(int *, int *);
    int main(){
        int x, y;
        printf("Enter the value of x : ");
        scanf("%d",&x);
        printf("Enter the value of y : ");
        scanf("%d",&y);
        printf("Before swapping: \n x = %d \n y = %d",x,y);
        swap(&x,&y);
        printf("\n After Swapping: \n x = %d \n y = %d",x,y);
        
    }
int swap(int *a, int *b){
    int temp;
    temp = *b;
    *b = *a;
    *a = temp;
    return 0 ;
}
