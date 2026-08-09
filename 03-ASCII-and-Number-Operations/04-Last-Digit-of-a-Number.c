// Write a Program to print the last digit of a given number.

#include<stdio.h>

int main()
{
    int num;

    printf("Enter a Number : ");
    scanf("%d",&num);

    printf("The Last digit of the given number is : %d ",num%10);

    return 0;
}