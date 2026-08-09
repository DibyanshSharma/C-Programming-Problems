// Write a program to calculate the Simple Interest.

#include<stdio.h>

int main()

{
    float Principal,Rate,Time;

    printf("Enter the Principal Amount , Rate and Time to Get Simple Interest ");
    scanf("%f %f %f",&Principal,&Rate,&Time);

    printf("Simple Interest is : %f ",(Principal*Rate*Time)/100);

    return 0;
}