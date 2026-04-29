#include <stdio.h>
#include <math.h>

double f(double x) {
    return x*x*x - x - 2; // change if needed
}

int main() {
    double a, b, c;
    int n, i;

    printf("Enter a and b: ");
    scanf("%lf %lf", &a, &b);

    printf("Enter number of iterations: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        c = (a + b) / 2;
        printf("Iteration %d: c = %lf\n", i, c);

        if(f(a)*f(c) < 0)
            b = c;
        else
            a = c;
    }

    printf("Root = %lf\n", c);
    return 0;
}