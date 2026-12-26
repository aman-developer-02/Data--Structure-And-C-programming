#include<stdio.h>
int main(){
    int i , n ;
    for(i=0;i<15;i++){
        printf("Enter a value : ");
        scanf("%d",&n);
        if(n<0){
            printf("Negative value is found.");
            break;
        }
    }
    return 0;
}