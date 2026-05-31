// build: gcc inequality.c -o output/inequality && ./output/inequality

#include <stdio.h>
#include <stdlib.h>

/**
 * Checks whether three side lengths can form a valid triangle.
 *
 * Uses the triangle inequality: each side must be shorter than the
 * sum of the other two. All three pointers must be non-NULL.
 *
 * @param a  Pointer to the first side length.
 * @param b  Pointer to the second side length.
 * @param c  Pointer to the third side length.
 * @return   1 if the sides form a valid triangle, 0 otherwise.
 */
int inequality(int *a, int *b, int *c) {
    if (!a || !b || !c) {
        printf("Missing Arguments. All three sides are required\n");
        exit(EXIT_FAILURE);
    }
    return (
        *a + *b > *c &&
        *a + *c > *b &&
        *b + *c > *a
    ) ? 1 : 0;
}

int input(char *text) {
    int i;
    printf(text);
    if (scanf("%d", &i) != 1) {
        printf("Invalid input\n");
        exit(EXIT_FAILURE);
    }
}
 
int main() {
    int a, b, c;
    printf("Enter Sides\n");
    a = input("a: ");
    b = input("b: ");
    c = input("c: ");

    int valid_triangle = inequality(&a, &b, &c);
    printf("%d\n", valid_triangle);
    printf("Valid Triangle: %s\n", (valid_triangle == 1) ? "true" : "false"); 
}