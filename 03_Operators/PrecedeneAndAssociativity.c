#include <stdio.h>
#include <math.h>

int main() {
    printf("This program is for understanding precedence and associativity \n\n");

    while (1) {
        printf("Lets start with quadratic formula approach \n");
        int a, b, c;

        printf("Enter value for b: ");
        scanf("%d", &b);

        printf("Enter value for a: ");
        scanf("%d", &a);

        printf("Enter value for c: ");
        scanf("%d", &c);

        int D = (b * b) - (4 * a * c);

        if (D > 0) {
            printf("Roots are real and distinct \n");
            float root1 = (-b + sqrt(D)) / (2.0 * a);
            float root2 = (-b - sqrt(D)) / (2.0 * a);
            printf("Root 1 = %.2f\n", root1);
            printf("Root 2 = %.2f\n", root2);
        }
        else if (D == 0) {
            printf("Roots are real and equal \n");
            float root = -b / (2.0 * a);
            printf("Root = %.2f\n", root);
        }
        else {
            printf("Roots are non-real (complex conjugates) \n");
            float real = -b / (2.0 * a);
            float imag = sqrt(-D) / (2.0 * a);
            printf("Root 1 = %.2f + %.2fi\n", real, imag);
            printf("Root 2 = %.2f - %.2fi\n", real, imag);
        }
    }

    return 0;
}
