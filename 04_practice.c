#include<stdio.h>
void main(){
    int n1, n2, n3;
    printf("Enter three numbers:");
    scanf("%d %d %d",&n1,&n2,&n3);
  
    // only if statement way

    // if(n1>n2 && n1>n3)
    //   printf("%d is the largest number",n1);
    // if(n2>n1 && n2>n3)  
    //   printf("%d is the largest number",n2);
    // if(n3>n1 && n3>n2)
    //   printf("%d is the largest number",n3);

// better way using if, else if and else statement
    // if(n1>n2 && n1>n3)
    //   printf("%d is the largest number",n1);
    // else if(n2>n1 && n2>n3)  
    //   printf("%d is the largest number",n2);
    // else
    //   printf("%d is the largest number",n3);

// one more way (using nested if else)
if(n1>n2){
    if (n1>n3)
    {
    printf("%d is the largest number",n1);
    }
    else{
        printf("%d is the largest number",n3);
    }
}
else{
    if(n2>n3){
        printf("%d is the largest number.",n2);
    }
    else{
        printf("%d is the largest number.", n3);
    }
}
    
}