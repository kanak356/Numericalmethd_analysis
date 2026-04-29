#include <stdio.h>
#include <math.h>

double f(double x) {
    return x*x*x - x - 2;
}

double df(double x) {
    return 3*x*x - 1;
}

int main() {
    double x = 1.5;
    int i;

    for(i = 1; i <= 10; i++) {
        x = x - f(x)/df(x);
        printf("Iteration %d: x = %lf\n", i, x);
    }

    printf("Root = %lf\n", x);
    return 0;
}