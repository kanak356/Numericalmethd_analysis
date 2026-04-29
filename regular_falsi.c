#include <stdio.h>
#include <math.h>

double f(double x) {
    return x*x*x - x - 2;
}

int main() {
    double a = 1, b = 2, c;
    int i;

    for(i = 1; i <= 10; i++) {
        c = (a*f(b) - b*f(a)) / (f(b) - f(a));
        printf("Iteration %d: c = %lf\n", i, c);

        if(f(a)*f(c) < 0)
            b = c;
        else
            a = c;
    }

    printf("Root = %lf\n", c);
    return 0;
}