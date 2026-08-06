#include<stdio.h>
int main() {
    int l,b;
    float area;
    printf("Enter length of triangle: ");
    scanf("%d",&l);
    printf("Enter breadth of triangle: ");
    scanf("%d",&b);
    area = 0.5 * l * b;
    printf("Area of triangle is: %f", area);
    return 0;
}