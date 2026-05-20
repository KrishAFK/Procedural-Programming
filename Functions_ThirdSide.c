#include <stdio.h>
#include <math.h>

// Calculates the third side of a triangle using the Law of Cosines.
// Formula: a = sqrt(b^2 + c^2 - 2 * b * c * cos(A))
 
double third_side(double b, double c, double A) {
    double a_squared = (b * b) + (c * c) - (2 * b * c * cos(A));
    return sqrt(a_squared);
}

int main() {
    double side_b, side_c, angle_A;

    printf("Enter length of side b: ");
    scanf("%lf", &side_b);
    printf("Enter length of side c: ");
    scanf("%lf", &side_c);
    printf("Enter angle A (in radians): ");
    scanf("%lf", &angle_A);

    double side_a = third_side(side_b, side_c, angle_A);

    printf("\nThe length of the third side (a) is: %.1f\n", side_a);

    return 0;
}