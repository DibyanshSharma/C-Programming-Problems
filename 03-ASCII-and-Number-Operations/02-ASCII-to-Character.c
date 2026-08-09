// Write a Program to input an ASCII code from the user and print its corresponding character.

#include<stdio.h>

int main()

{
    int code;

    printf("Enter an ASCII code to get its corresponding Character ");
    scanf("%d",&code);

    printf("ASCII Character for code %d is %c ", code,code);

    return 0;
}