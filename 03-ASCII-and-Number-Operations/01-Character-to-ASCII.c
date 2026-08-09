// Write a Program to input a character and print its ASCII code.

#include<stdio.h>

int main()

{
    char ch;

    printf("Enter a Character : ");
    scanf("%c",&ch);

    printf("ASCII Code of %c is %d ",ch,ch);

    return 0;
}