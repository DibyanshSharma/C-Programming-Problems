// Write a program to calaculate the square of a given number. Number is entered by the user.

#include<stdio.h>

int main()

{

    int num;

    printf("Enter a Number : ");
    scanf("%d",&num);

    printf("Square of %d is %d ", num, num*num);

    return 0;
}