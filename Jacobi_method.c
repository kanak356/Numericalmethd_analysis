#include <stdio.h>
#include <math.h>

int main() {
    float x=0, y=0, z=0, x1, y1, z1;
    // Equations: 20x+y-2z=17; 3x+20y-z=-18; 2x-3y+20z=25
    for(int i=0; i<10; i++) {
        x1 = (17 - y + 2*z) / 20;
        y1 = (-18 - 3*x + z) / 20;
        z1 = (25 - 2*x + 3*y) / 20;
        x=x1; y=y1; z=z1;
    }
    printf("Results: x=%f, y=%f, z=%f", x, y, z);
    return 0;
}