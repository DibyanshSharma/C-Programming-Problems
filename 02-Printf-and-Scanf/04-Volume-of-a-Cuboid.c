// Write a Program to calculate the volume of a cuboid.

#include<stdio.h>

int main()
{
    float length,width,height;

    printf("Enter the length, width and height of the Cuboid");
    scanf("%f %f %f",&length,&width,&height);

    printf("Volume of the Cuboid is : %f ",length*width*height);

    return 0;
}