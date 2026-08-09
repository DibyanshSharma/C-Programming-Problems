// Write a program to calculate the area of a rectangle. Input appropriate data from the user.

#include<stdio.h>

int main()
{

    int length, breadth;

    printf("Enter length and breadth of a Reactangle :");
    scanf("%d %d",&length,&breadth);

    printf("Area of a Rectangle is : %d",length*breadth);

    return 0;
}