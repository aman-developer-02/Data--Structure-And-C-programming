#include<stdio.h>
int main(){
    float r;
    const float PI = 3.14;
    float area_of_circle;
    printf("Enter the radius of Circle:");
    scanf("%f",&r);
    area_of_circle = PI*r*r;
    printf("Area of the Circle is %f",area_of_circle);
    return 0;


}