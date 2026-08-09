// Write a program to calculate the average of three numbers. Numbers are given by the user.

#include<stdio.h>

int main()
{

    float a,b,c;

    printf("Enter three numbers : ");
    scanf("%f %f %f",&a,&b,&c);

    printf("The Average of given three numbers is : %f ",(a+b+c)/3.0);

    return 0;
}