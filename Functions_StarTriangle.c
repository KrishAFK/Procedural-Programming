#include <stdio.h>

/**
 * Recursive function to print the inverted triangle.
 * n: current number of stars to print in the row.
 * spaces: number of leading spaces for alignment.
 */
void printTriangle(int n, int spaces) {
    // Base Case: If n is 0, we have finished the triangle
    if (n <= 0) {
        return;
    }

    // 1. Print the leading spaces for the current row
    for (int i = 0; i < spaces; i++) {
        printf(" ");
    }

    // 2. Print the stars for the current row
    for (int i = 0; i < n; i++) {
        printf("* ");
    }
    printf("\n");

    // 3. Recursive Call: Reduce stars by 1, increase spaces by 1
    printTriangle(n - 1, spaces + 1);
}

int main() {
    int startStars = 5;
    printTriangle(startStars, 0);
    return 0;
}